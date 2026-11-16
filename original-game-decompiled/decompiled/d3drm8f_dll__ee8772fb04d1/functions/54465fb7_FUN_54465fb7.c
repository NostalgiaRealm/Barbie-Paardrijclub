
/* ==== FUN_54465fb7 @ 54465fb7 ==== 
 * signature: undefined __stdcall FUN_54465fb7(void)
 * body: 54465fb7-5446603a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54465fb7(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(int *)(DAT_544a0b04 + 0x10) + 0x80 >> 8 & 0xffff;
  iVar2 = *(int *)(DAT_544a0b04 + 0x14);
  _DAT_544a0f14 = iVar2;
  if (uVar3 != DAT_544a0f08) {
    iVar4 = *(int *)(*DAT_544a0f0c + 0x18) + -1;
    iVar1 = DAT_544a0aa8 + uVar3 * 4;
    DAT_544a0f08 = uVar3;
    do {
      *(undefined4 *)(&DAT_544a0b08 + iVar4 * 4) =
           *(undefined4 *)(iVar1 + *(int *)(iVar2 + iVar4 * 4) * 4);
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  return;
}


