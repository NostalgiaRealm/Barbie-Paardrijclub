
/* ==== FUN_5446a257 @ 5446a257 ==== 
 * signature: undefined __fastcall FUN_5446a257(undefined4 param_1, undefined4 param_2)
 * body: 5446a257-5446a2e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5446a257(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(int *)(DAT_544a12f8 + 0x10) + 0x80 >> 8 & 0xffff;
  iVar2 = *(int *)(DAT_544a12f8 + 0x14);
  _DAT_544a1708 = iVar2;
  _DAT_544a1758 = param_2;
  if (uVar3 != DAT_544a16fc) {
    iVar4 = *(int *)(*DAT_544a1700 + 0x18) + -1;
    iVar1 = DAT_544a129c + uVar3 * 4;
    DAT_544a16fc = uVar3;
    do {
      *(undefined4 *)(&DAT_544a12fc + iVar4 * 4) =
           *(undefined4 *)(iVar1 + *(int *)(iVar2 + iVar4 * 4) * 4);
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  return;
}


