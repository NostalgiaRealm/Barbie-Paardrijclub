
/* ==== FUN_544896d3 @ 544896d3 ==== 
 * signature: undefined __fastcall FUN_544896d3(undefined4 param_1, undefined4 param_2)
 * body: 544896d3-5448975c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_544896d3(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(int *)(DAT_544a5938 + 0x10) + 0x80 >> 8 & 0xffff;
  iVar2 = *(int *)(DAT_544a5938 + 0x14);
  _DAT_544a5d48 = iVar2;
  _DAT_544a5d98 = param_2;
  if (uVar3 != DAT_544a5d3c) {
    iVar4 = *(int *)(*DAT_544a5d40 + 0x18) + -1;
    iVar1 = DAT_544a58dc + uVar3 * 4;
    DAT_544a5d3c = uVar3;
    do {
      *(undefined4 *)(&DAT_544a593c + iVar4 * 4) =
           *(undefined4 *)(iVar1 + *(int *)(iVar2 + iVar4 * 4) * 4);
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  return;
}


