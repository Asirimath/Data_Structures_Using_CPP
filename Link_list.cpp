//#include <iostream.h>
#include "link_list.h"

intSLlist::~intSLlist() {
  for (intSLLnode *p; !isempty(); ) {
      p = head->next;
      delete head;
      head = p;
    }
}

void intSLlist::addToHead(int val) {
    head = new intSLLnode(val, head);
    if (tail == 0)
      tail = head;
}


void intSLlist:: addToTail(int val){

    if (tail !=0){
    tail->next= new intSLLnode(val);
    tail=tail->next;
      }
    else tail=head= new intSLLnode(val);

}

int intSLlist::deleteFromHead() {
    int el = head->info;
    intSLLnode *tmp = head;
    if (head == tail){ // if only one node in the list;
    head = tail = 0;
    }

    else head = head->next;
    delete tmp;
    return el;
}


int intSLlist::deleteFromTail() {
    int el = tail->info;
    if (head == tail) { // if only one node in the list;
        delete head;
        head = tail = 0;
    }
    else { // if more than one node in the list,
      intSLLnode *tmp; // find the predecessor of tail;
      for (tmp = head; tmp->next != tail; tmp = tmp->next);
      delete tail;
      tail = tmp; // the predecessor of tail becomes tail;
      tail->next = 0;
    }

return el;
}


void intSLlist::deleteNode(int el) {
    if (head != 0) // if nonempty list;
    if (head == tail && el == head->info) { // if only one
      delete head; // node in the list;
      head = tail = 0;
    }
    else if (el == head->info) {// if more than one node in the list
      intSLLnode *tmp = head;
      head = head->next;
      delete tmp; // and old head is deleted;
    }
    else { // if more than one node in the list
      intSLLnode *pred, *tmp;
      for (pred = head, tmp = head->next; // and a nonhead node
      tmp != 0 && !(tmp->info == el);// is deleted;
      pred = pred->next, tmp = tmp->next);
      if (tmp != 0) {
      pred->next = tmp->next;
      if (tmp == tail)
      tail = pred;
      delete tmp;
    }
    
    }
}
