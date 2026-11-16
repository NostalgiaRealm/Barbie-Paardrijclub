
/* ==== FUN_54460f4b @ 54460f4b ==== 
 * signature: undefined __fastcall FUN_54460f4b(undefined4 param_1, undefined4 param_2)
 * body: 54460f4b-54460fd4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54460f4b(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(int *)(DAT_5449fe04 + 0x10) + 0x80 >> 8 & 0xffff;
  iVar2 = *(int *)(DAT_5449fe04 + 0x14);
  _DAT_544a0214 = iVar2;
  _DAT_544a0264 = param_2;
  if (uVar3 != DAT_544a0208) {
    iVar4 = *(int *)(*DAT_544a020c + 0x18) + -1;
    iVar1 = DAT_5449fdac + uVar3 * 4;
    DAT_544a0208 = uVar3;
    do {
      *(undefined4 *)(&DAT_5449fe08 + iVar4 * 4) =
           *(undefined4 *)(iVar1 + *(int *)(iVar2 + iVar4 * 4) * 4);
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  return;
}


