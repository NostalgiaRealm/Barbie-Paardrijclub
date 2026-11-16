
/* ==== FUN_007e2b41 @ 007e2b41 ==== 
 * signature: undefined __stdcall FUN_007e2b41(void)
 * body: 007e2b41-007e2be5
 */

void FUN_007e2b41(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_00862aa0 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_00862aa0) goto LAB_007e2b60;
  DAT_00862aa0 = iVar1;
LAB_007e2b60:
  DAT_00861a80 = FUN_007e71d3(DAT_00862aa0,4);
  if (DAT_00861a80 == (int *)0x0) {
    DAT_00862aa0 = 0x14;
    DAT_00861a80 = FUN_007e71d3(0x14,4);
    if (DAT_00861a80 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_00808e60;
  do {
    *(undefined ***)(iVar1 + (int)DAT_00861a80) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x8090e0);
  uVar4 = 0;
  puVar3 = &DAT_00808e70;
  do {
    iVar1 = *(int *)((&DAT_00862ac0)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x808ed0);
  return;
}


