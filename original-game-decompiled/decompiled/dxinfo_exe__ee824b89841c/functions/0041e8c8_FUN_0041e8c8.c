
/* ==== FUN_0041e8c8 @ 0041e8c8 ==== 
 * signature: undefined __thiscall FUN_0041e8c8(void * this, int param_1)
 * body: 0041e8c8-0041e91a
 */

void __thiscall FUN_0041e8c8(void *this,int param_1)

{
  int *piVar1;
  CString *this_00;
  int iVar2;
  
  piVar1 = (int *)((int)this + 8);
  iVar2 = param_1 * 4;
  CString::Empty((CString *)(*piVar1 + iVar2));
  if (param_1 < *(int *)((int)this + 4) + -1) {
    do {
      param_1 = param_1 + 1;
      this_00 = (CString *)(*piVar1 + iVar2);
      iVar2 = iVar2 + 4;
      CString::operator=(this_00,this_00 + 4);
    } while (param_1 < *(int *)((int)this + 4) + -1);
  }
  CString::Empty((CString *)(param_1 * 4 + *piVar1));
  return;
}


