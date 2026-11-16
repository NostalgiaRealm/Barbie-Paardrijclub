
/* ==== FUN_5a00d340 @ 5a00d340 ==== 
 * signature: undefined __thiscall FUN_5a00d340(void * this, int param_1)
 * body: 5a00d340-5a00d387
 */

void __thiscall FUN_5a00d340(void *this,int param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = __ftol();
  iVar1 = (int)lVar2 + 3;
  if (iVar1 <= param_1) {
    iVar1 = param_1;
  }
  FUN_5a00d390(this,iVar1);
  return;
}


