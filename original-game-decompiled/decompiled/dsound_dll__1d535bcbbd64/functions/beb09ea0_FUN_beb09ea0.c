
/* ==== FUN_beb09ea0 @ beb09ea0 ==== 
 * signature: undefined4 __thiscall FUN_beb09ea0(void * this, int param_1, uint param_2, uint * param_3)
 * body: beb09ea0-beb09ede
 */

undefined4 __thiscall FUN_beb09ea0(void *this,int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)((int)this + 0x30);
  uVar2 = *(ushort *)(iVar1 + 0x10) + 0x12;
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar2;
  }
  if (param_1 != 0) {
    if (param_2 < uVar2) {
      return 0x80070057;
    }
    RtlMoveMemory(param_1,iVar1,uVar2);
  }
  return 0;
}


