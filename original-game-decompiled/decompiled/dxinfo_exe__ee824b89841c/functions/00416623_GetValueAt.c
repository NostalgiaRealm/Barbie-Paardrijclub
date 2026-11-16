
/* ==== CMapPtrToPtr::GetValueAt @ 00416623 ==== 
 * signature: void * __thiscall GetValueAt(CMapPtrToPtr * this, void * param_1)
 * body: 00416623-00416657
 * note: Library Function - Single Match  public: void * __thiscall CMapPtrToPtr::GetValueAt(void *)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void * __thiscall CMapPtrToPtr::GetValueAt(void *)const 
   
   Library: Visual Studio 1998 Release */

void * __thiscall CMapPtrToPtr::GetValueAt(CMapPtrToPtr *this,void *param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(this + 4) != 0) {
    for (puVar1 = *(undefined4 **)
                   (*(int *)(this + 4) + (((uint)param_1 >> 4) % *(uint *)(this + 8)) * 4);
        puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      if ((void *)puVar1[1] == param_1) {
        return (void *)puVar1[2];
      }
    }
  }
  return (void *)0x0;
}


