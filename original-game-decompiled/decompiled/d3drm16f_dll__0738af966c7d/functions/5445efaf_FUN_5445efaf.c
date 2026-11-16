
/* ==== FUN_5445efaf @ 5445efaf ==== 
 * signature: undefined __stdcall FUN_5445efaf(void)
 * body: 5445efaf-5445f032
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5445efaf(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(int *)(DAT_544a0630 + 0x10) + 0x80 >> 8 & 0xffff;
  iVar2 = *(int *)(DAT_544a0630 + 0x14);
  _DAT_544a0a40 = iVar2;
  if (uVar3 != DAT_544a0a34) {
    iVar4 = *(int *)(*DAT_544a0a38 + 0x18) + -1;
    iVar1 = DAT_544a05d8 + uVar3 * 4;
    DAT_544a0a34 = uVar3;
    do {
      *(undefined4 *)(&DAT_544a0634 + iVar4 * 4) =
           *(undefined4 *)(iVar1 + *(int *)(iVar2 + iVar4 * 4) * 4);
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  return;
}


