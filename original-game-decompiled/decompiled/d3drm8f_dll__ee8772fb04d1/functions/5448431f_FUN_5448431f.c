
/* ==== FUN_5448431f @ 5448431f ==== 
 * signature: undefined __stdcall FUN_5448431f(void)
 * body: 5448431f-544843a2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5448431f(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(int *)(DAT_544a4144 + 0x10) + 0x80 >> 8 & 0xffff;
  iVar2 = *(int *)(DAT_544a4144 + 0x14);
  _DAT_544a4554 = iVar2;
  if (uVar3 != DAT_544a4548) {
    iVar4 = *(int *)(*DAT_544a454c + 0x18) + -1;
    iVar1 = DAT_544a40e8 + uVar3 * 4;
    DAT_544a4548 = uVar3;
    do {
      *(undefined4 *)(&DAT_544a4148 + iVar4 * 4) =
           *(undefined4 *)(iVar1 + *(int *)(iVar2 + iVar4 * 4) * 4);
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  return;
}


