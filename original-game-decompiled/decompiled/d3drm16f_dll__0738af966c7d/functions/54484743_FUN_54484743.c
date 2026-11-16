
/* ==== FUN_54484743 @ 54484743 ==== 
 * signature: undefined __stdcall FUN_54484743(void)
 * body: 54484743-544847c6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54484743(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(int *)(DAT_544a5144 + 0x10) + 0x80 >> 8 & 0xffff;
  iVar2 = *(int *)(DAT_544a5144 + 0x14);
  _DAT_544a5554 = iVar2;
  if (uVar3 != DAT_544a5548) {
    iVar4 = *(int *)(*DAT_544a554c + 0x18) + -1;
    iVar1 = DAT_544a50e8 + uVar3 * 4;
    DAT_544a5548 = uVar3;
    do {
      *(undefined4 *)(&DAT_544a5148 + iVar4 * 4) =
           *(undefined4 *)(iVar1 + *(int *)(iVar2 + iVar4 * 4) * 4);
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  return;
}


