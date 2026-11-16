
/* ==== FUN_007e7349 @ 007e7349 ==== 
 * signature: undefined4 __cdecl FUN_007e7349(int param_1)
 * body: 007e7349-007e7475
 */

undefined4 __cdecl FUN_007e7349(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar2 = param_1;
  if (param_1 == 2) {
    puVar3 = &DAT_00861800;
    pcVar6 = DAT_00861800;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    puVar3 = FUN_007e7476(param_1);
    pcVar6 = (code *)puVar3[2];
    puVar3 = puVar3 + 2;
  }
  else if (param_1 == 0xf) {
    puVar3 = &DAT_0086180c;
    pcVar6 = DAT_0086180c;
  }
  else if (param_1 == 0x15) {
    puVar3 = &DAT_00861804;
    pcVar6 = DAT_00861804;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar3 = &DAT_00861808;
    pcVar6 = DAT_00861808;
  }
  iVar1 = DAT_008615d4;
  iVar4 = DAT_00808d14;
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar5 = param_1, param_1 == 4)) {
    DAT_008615d4 = 0;
    iVar5 = iVar1;
    if (param_1 == 8) {
      DAT_00808d14 = 0x8c;
      param_1 = iVar4;
      goto LAB_007e740d;
    }
LAB_007e7439:
    *puVar3 = 0;
    if (iVar2 != 8) {
      (*pcVar6)(iVar2);
      if ((iVar2 != 0xb) && (iVar2 != 4)) {
        return 0;
      }
      goto LAB_007e745c;
    }
  }
  else {
LAB_007e740d:
    if (iVar2 != 8) goto LAB_007e7439;
    if (DAT_00808d08 < DAT_00808d0c + DAT_00808d08) {
      iVar4 = (DAT_00808d0c + DAT_00808d08) - DAT_00808d08;
      puVar3 = (undefined4 *)(DAT_00808d08 * 0xc + 0x808c98);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  (*pcVar6)(8,DAT_00808d14);
LAB_007e745c:
  if (iVar2 == 8) {
    DAT_00808d14 = param_1;
  }
  DAT_008615d4 = iVar5;
  return 0;
}


