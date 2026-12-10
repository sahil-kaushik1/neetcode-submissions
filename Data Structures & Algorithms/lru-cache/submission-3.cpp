
class LRUCache {
public:
    struct Node {
        int val;
        int key;
        Node* prev;
        Node* next;

        Node(int val, int key) {
            // MISTAKE 1:
            // val = val and key = key assign parameters to themselves.
            // Use this-> to access class variables.
            this->val = val;
            this->key = key;

            prev = nullptr;
            next = nullptr;
        }
    };

    Node* head = new Node(-1, -1);
    Node* tail = new Node(-1, -1);

    int cap;
    unordered_map<int, Node*> mp;

    LRUCache(int capacity) {
        cap = capacity;

        // MISTAKE 2:
        // You didn't initially connect head and tail.
        // This is necessary even when the list is empty.
        head->next = tail;
        tail->prev = head;
    }

    int get(int key) {
        if (mp.find(key) != mp.end()) {
            Node* temp = mp[key];

            // Remove node from its current position.
            temp->prev->next = temp->next;
            temp->next->prev = temp->prev;

            // Insert node at MRU position (before tail).
            temp->prev = tail->prev;
            temp->next = tail;
            tail->prev->next = temp;
            tail->prev = temp;

            return temp->val;
        }
        else return -1;
    }

    void put(int key, int value) {

        // MISTAKE 3:
        // Your original code had a separate first-insertion case.
        // With head and tail already connected, this case isn't needed.

        // MISTAKE 4:
        // Check whether the key exists BEFORE checking capacity.
        // Updating an existing key must NEVER evict another node.
        if (mp.find(key) != mp.end()) {
            Node* temp = mp[key];

            temp->val = value;

            // Remove from current position.
            temp->prev->next = temp->next;
            temp->next->prev = temp->prev;

            // Insert at MRU position.
            temp->prev = tail->prev;
            temp->next = tail;
            tail->prev->next = temp;
            tail->prev = temp;

            return;
        }

        // New key + cache full: remove LRU.
        if (mp.size() == cap) {
            Node* lru = head->next;

            // MISTAKE 5:
            // Save the LRU node's key and erase its map entry.
            // Then unlink the same node from the linked list.
            mp.erase(lru->key);

            head->next = lru->next;
            lru->next->prev = head;

            // MISTAKE 6:
            // You didn't delete the evicted node.
            // Free its allocated memory.
            delete lru;
        }

        // Insert new node at MRU.
        Node* temp = new Node(value, key);

        tail->prev->next = temp;
        temp->prev = tail->prev;
        temp->next = tail;
        tail->prev = temp;

        mp[key] = temp;
    }
};
