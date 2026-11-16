
/* ==== FUN_0041adf0 @ 0041adf0 ==== 
 * signature: uint __thiscall FUN_0041adf0(void * this, undefined4 param_1, short param_2)
 * body: 0041adf0-0041ae52
 */

uint __thiscall FUN_0041adf0(void *this,undefined4 param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0041a710(this,param_1,param_2);
  iVar3 = iVar1;
  if ((*(short *)((int)this + 0x114) != 0) && (iVar3 = *(int *)((int)this + -0x10), iVar3 == 0)) {
    uVar2 = radmalloc(*(int *)(*(int *)((int)this + 0xdc) + 8) *
                      *(int *)(*(int *)((int)this + 0xdc) + 4));
    *(undefined4 *)((int)this + -0x10) = uVar2;
    iVar3 = *(int *)((int)this + 0xdc);
    iVar3 = _SmackToBuffer_28(iVar3,0,0,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),uVar2,
                              0);
  }
  return CONCAT22((short)((uint)iVar3 >> 0x10),(short)iVar1);
}


