
/* ==== FUN_5445edc3 @ 5445edc3 ==== 
 * signature: undefined __stdcall FUN_5445edc3(void)
 * body: 5445edc3-5445ee46
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5445edc3(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(int *)(DAT_5449f630 + 0x10) + 0x80 >> 8 & 0xffff;
  iVar2 = *(int *)(DAT_5449f630 + 0x14);
  _DAT_5449fa40 = iVar2;
  if (uVar3 != DAT_5449fa34) {
    iVar4 = *(int *)(*DAT_5449fa38 + 0x18) + -1;
    iVar1 = DAT_5449f5d8 + uVar3 * 4;
    DAT_5449fa34 = uVar3;
    do {
      *(undefined4 *)(&DAT_5449f634 + iVar4 * 4) =
           *(undefined4 *)(iVar1 + *(int *)(iVar2 + iVar4 * 4) * 4);
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  return;
}


