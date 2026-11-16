
/* ==== FUN_5447f55b @ 5447f55b ==== 
 * signature: undefined __fastcall FUN_5447f55b(undefined4 param_1, undefined4 param_2)
 * body: 5447f55b-5447f5e4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5447f55b(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(int *)(DAT_544a4444 + 0x10) + 0x80 >> 8 & 0xffff;
  iVar2 = *(int *)(DAT_544a4444 + 0x14);
  _DAT_544a4854 = iVar2;
  _DAT_544a48a4 = param_2;
  if (uVar3 != DAT_544a4848) {
    iVar4 = *(int *)(*DAT_544a484c + 0x18) + -1;
    iVar1 = DAT_544a43ec + uVar3 * 4;
    DAT_544a4848 = uVar3;
    do {
      *(undefined4 *)(&DAT_544a4448 + iVar4 * 4) =
           *(undefined4 *)(iVar1 + *(int *)(iVar2 + iVar4 * 4) * 4);
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  return;
}


