
/* ==== FUN_20027540 @ 20027540 ==== 
 * signature: undefined4 * __stdcall FUN_20027540(void)
 * body: 20027540-200275bd
 */

undefined4 * FUN_20027540(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)0x0;
  iVar4 = 0;
  piVar2 = DAT_2003eaac;
  if (0 < DAT_2003fab0) {
    do {
      if (*piVar2 == 0) {
        iVar1 = FUN_200296e0(0x20);
        DAT_2003eaac[iVar4] = iVar1;
        if ((undefined4 *)DAT_2003eaac[iVar4] != (undefined4 *)0x0) {
          puVar3 = (undefined4 *)DAT_2003eaac[iVar4];
        }
        break;
      }
      if ((*(uint *)(*piVar2 + 0xc) & 0x83) == 0) {
        puVar3 = (undefined4 *)DAT_2003eaac[iVar4];
        break;
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar4 < DAT_2003fab0);
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = 0;
    puVar3[3] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    puVar3[7] = 0;
    puVar3[4] = 0xffffffff;
  }
  return puVar3;
}


