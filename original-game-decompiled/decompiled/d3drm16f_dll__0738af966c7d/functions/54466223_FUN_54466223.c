
/* ==== FUN_54466223 @ 54466223 ==== 
 * signature: undefined __stdcall FUN_54466223(void)
 * body: 54466223-544662a6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54466223(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(int *)(DAT_544a1b04 + 0x10) + 0x80 >> 8 & 0xffff;
  iVar2 = *(int *)(DAT_544a1b04 + 0x14);
  _DAT_544a1f14 = iVar2;
  if (uVar3 != DAT_544a1f08) {
    iVar4 = *(int *)(*DAT_544a1f0c + 0x18) + -1;
    iVar1 = DAT_544a1aa8 + uVar3 * 4;
    DAT_544a1f08 = uVar3;
    do {
      *(undefined4 *)(&DAT_544a1b08 + iVar4 * 4) =
           *(undefined4 *)(iVar1 + *(int *)(iVar2 + iVar4 * 4) * 4);
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  return;
}


