
/* ==== FUN_baaa2220 @ baaa2220 ==== 
 * signature: undefined4 __cdecl FUN_baaa2220(undefined * param_1, undefined4 * param_2, undefined4 param_3, uint param_4, undefined4 * param_5, int param_6)
 * body: baaa2220-baaa22e3
 */

undefined4 __cdecl
FUN_baaa2220(undefined *param_1,undefined4 *param_2,undefined4 param_3,uint param_4,
            undefined4 *param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = &DAT_baad9f68;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0xdeadbeef;
    puVar4 = puVar4 + 1;
  }
  puVar4 = param_2;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *param_2 = 0x2c;
  param_2[1] = 0;
  param_2[2] = *param_5;
  param_2[3] = param_5[1];
  param_2[4] = param_5[2];
  param_2[5] = param_5[3];
  param_2[6] = param_4;
  param_2[7] = &DAT_baad9f68;
  param_2[9] = 0x80004005;
  param_2[10] = *(undefined4 *)(param_6 + 0x430);
  iVar1 = (*(code *)param_1)(param_2);
  if ((iVar1 == 1) && (param_2[9] == 0)) {
    if (*(int *)((int)&DAT_baad9f68 + (param_4 & 0xfffffffc)) != -0x21524111) {
      return 0x887600de;
    }
    uVar3 = param_2[8];
    if (param_4 <= (uint)param_2[8]) {
      uVar3 = param_4;
    }
    puVar4 = &DAT_baad9f68;
    puVar5 = param_2;
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
  }
  return param_2[9];
}


