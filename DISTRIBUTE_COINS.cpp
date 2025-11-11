int distribute( Node *root)
{
  Node* parent = NULL;
  trasverse(root, parent);
  return totalmoves;
}
void trasverse(Node *root, Node *parent)
{
  currmoves = 0;
  if (root == NULL)
  {
    return;
  }
  traverse(root->left, root);
  traverse(root->right, root);
  if (parent != NULL )
  {
    if ( root->key > 0)
    {
      currmoves = root->key - 1;
      parent->key = parent->key + currmoves;
    }
    else if (root->key < 0)
    {
      currmoves = abs(root->key) + 1;
      parent->key = parent->key - currmoves;
    }
    else if ( root->key == 0)
    {
      currmoves = 1;
      parent->key = parent->key - 1;
    }
    totalmoves = totalmoves + currmoves;
  }
}
