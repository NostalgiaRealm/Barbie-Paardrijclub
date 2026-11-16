
/* ==== FUN_0046f160 @ 0046f160 ==== 
 * signature: undefined __thiscall FUN_0046f160(void * this, int param_1)
 * body: 0046f160-0046f1a0
 */

void __thiscall FUN_0046f160(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x14);
  if (iVar1 != 0) {
    if (iVar1 == param_1) {
      return;
    }
    (**(code **)(*(int *)(iVar1 + 0x24) + 0xc))(this);
  }
  *(int *)((int)this + 0x14) = param_1;
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x24) + 8))(this);
  }
  (*(code *)**(undefined4 **)this)(0xffffff37,*(undefined4 *)((int)this + 0x14));
  return;
}


