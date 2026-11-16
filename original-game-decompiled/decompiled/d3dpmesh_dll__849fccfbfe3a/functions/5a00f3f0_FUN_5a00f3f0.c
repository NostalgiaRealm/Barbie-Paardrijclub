
/* ==== FUN_5a00f3f0 @ 5a00f3f0 ==== 
 * signature: undefined __thiscall FUN_5a00f3f0(void * this, int param_1)
 * body: 5a00f3f0-5a00f437
 */

void __thiscall FUN_5a00f3f0(void *this,int param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = __ftol();
  iVar1 = (int)lVar2 + 3;
  if (iVar1 <= param_1) {
    iVar1 = param_1;
  }
  FUN_5a00f440(this,iVar1);
  return;
}


