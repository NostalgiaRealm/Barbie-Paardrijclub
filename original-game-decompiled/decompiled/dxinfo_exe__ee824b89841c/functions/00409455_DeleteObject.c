
/* ==== CGdiObject::DeleteObject @ 00409455 ==== 
 * signature: int __thiscall DeleteObject(CGdiObject * this)
 * body: 00409455-0040946c
 * note: Library Function - Single Match  public: int __thiscall CGdiObject::DeleteObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CGdiObject::DeleteObject(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CGdiObject::DeleteObject(CGdiObject *this)

{
  int iVar1;
  HIMAGELIST himl;
  
  iVar1 = 0;
  if (*(int *)(this + 4) != 0) {
    himl = (HIMAGELIST)Detach((int)this);
    iVar1 = ImageList_Destroy(himl);
  }
  return iVar1;
}


