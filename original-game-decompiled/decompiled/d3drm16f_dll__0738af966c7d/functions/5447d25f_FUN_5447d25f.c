
/* ==== FUN_5447d25f @ 5447d25f ==== 
 * signature: undefined __stdcall FUN_5447d25f(void)
 * body: 5447d25f-5447d2e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5447d25f(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(int *)(DAT_544a3c70 + 0x10) + 0x80 >> 8 & 0xffff;
  iVar2 = *(int *)(DAT_544a3c70 + 0x14);
  _DAT_544a4080 = iVar2;
  if (uVar3 != DAT_544a4074) {
    iVar4 = *(int *)(*DAT_544a4078 + 0x18) + -1;
    iVar1 = DAT_544a3c18 + uVar3 * 4;
    DAT_544a4074 = uVar3;
    do {
      *(undefined4 *)(&DAT_544a3c74 + iVar4 * 4) =
           *(undefined4 *)(iVar1 + *(int *)(iVar2 + iVar4 * 4) * 4);
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  return;
}


