
/* ==== FUN_5447ceab @ 5447ceab ==== 
 * signature: undefined __stdcall FUN_5447ceab(void)
 * body: 5447ceab-5447cf2e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5447ceab(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(int *)(DAT_544a2c70 + 0x10) + 0x80 >> 8 & 0xffff;
  iVar2 = *(int *)(DAT_544a2c70 + 0x14);
  _DAT_544a3080 = iVar2;
  if (uVar3 != DAT_544a3074) {
    iVar4 = *(int *)(*DAT_544a3078 + 0x18) + -1;
    iVar1 = DAT_544a2c18 + uVar3 * 4;
    DAT_544a3074 = uVar3;
    do {
      *(undefined4 *)(&DAT_544a2c74 + iVar4 * 4) =
           *(undefined4 *)(iVar1 + *(int *)(iVar2 + iVar4 * 4) * 4);
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  return;
}


