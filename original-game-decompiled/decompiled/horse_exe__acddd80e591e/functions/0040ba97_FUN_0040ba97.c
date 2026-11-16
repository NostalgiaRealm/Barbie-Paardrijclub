
/* ==== FUN_0040ba97 @ 0040ba97 ==== 
 * signature: undefined4 __cdecl FUN_0040ba97(int param_1)
 * body: 0040ba97-0040bbc3
 */

undefined4 __cdecl FUN_0040ba97(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar2 = param_1;
  if (param_1 == 2) {
    puVar3 = &DAT_0040ff4c;
    pcVar6 = DAT_0040ff4c;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    puVar3 = FUN_0040bbc4(param_1);
    pcVar6 = (code *)puVar3[2];
    puVar3 = puVar3 + 2;
  }
  else if (param_1 == 0xf) {
    puVar3 = &DAT_0040ff58;
    pcVar6 = DAT_0040ff58;
  }
  else if (param_1 == 0x15) {
    puVar3 = &DAT_0040ff50;
    pcVar6 = DAT_0040ff50;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar3 = &DAT_0040ff54;
    pcVar6 = DAT_0040ff54;
  }
  iVar1 = DAT_0040fd64;
  iVar4 = DAT_0040f9d4;
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar5 = param_1, param_1 == 4)) {
    DAT_0040fd64 = 0;
    iVar5 = iVar1;
    if (param_1 == 8) {
      DAT_0040f9d4 = 0x8c;
      param_1 = iVar4;
      goto LAB_0040bb5b;
    }
LAB_0040bb87:
    *puVar3 = 0;
    if (iVar2 != 8) {
      (*pcVar6)(iVar2);
      if ((iVar2 != 0xb) && (iVar2 != 4)) {
        return 0;
      }
      goto LAB_0040bbaa;
    }
  }
  else {
LAB_0040bb5b:
    if (iVar2 != 8) goto LAB_0040bb87;
    if (DAT_0040f9c8 < DAT_0040f9cc + DAT_0040f9c8) {
      iVar4 = (DAT_0040f9cc + DAT_0040f9c8) - DAT_0040f9c8;
      puVar3 = (undefined4 *)(DAT_0040f9c8 * 0xc + 0x40f958);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  (*pcVar6)(8,DAT_0040f9d4);
LAB_0040bbaa:
  if (iVar2 == 8) {
    DAT_0040f9d4 = param_1;
  }
  DAT_0040fd64 = iVar5;
  return 0;
}


