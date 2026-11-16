
/* ==== FUN_00464f30 @ 00464f30 ==== 
 * signature: undefined __cdecl FUN_00464f30(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 00464f30-004650a0
 */

void __cdecl FUN_00464f30(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 **ppuVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_c;
  
  local_c = (int)param_2 - (int)param_1;
  puVar2 = param_1;
  if (param_4 * 2 <= local_c >> 2) {
    puVar5 = param_1 + param_4;
    puVar1 = puVar5;
    do {
      while ((puVar2 != puVar1 && (puVar5 != puVar1 + param_4))) {
        if (*(uint *)*puVar5 < *(uint *)*puVar2) {
          *param_3 = (uint *)*puVar5;
          puVar5 = puVar5 + 1;
        }
        else {
          *param_3 = (uint *)*puVar2;
          puVar2 = puVar2 + 1;
        }
        param_3 = param_3 + 1;
      }
      for (; puVar2 != puVar1; puVar2 = puVar2 + 1) {
        *param_3 = *puVar2;
        param_3 = param_3 + 1;
      }
      for (; puVar5 != puVar1 + param_4; puVar5 = puVar5 + 1) {
        *param_3 = *puVar5;
        param_3 = param_3 + 1;
      }
      puVar2 = param_1 + param_4 * 2;
      puVar5 = puVar1 + param_4 * 2;
      local_c = local_c + param_4 * -8;
      param_1 = puVar2;
      puVar1 = puVar5;
    } while (param_4 * 2 <= local_c >> 2);
  }
  param_1 = (undefined4 *)((int)param_2 - (int)puVar2 >> 2);
  ppuVar3 = (undefined4 **)&param_4;
  if ((int)param_1 <= param_4) {
    ppuVar3 = &param_1;
  }
  puVar5 = puVar2 + (int)*ppuVar3;
  puVar1 = puVar5;
  while ((puVar2 != puVar5 && (puVar1 != param_2))) {
    if (*(uint *)*puVar1 < *(uint *)*puVar2) {
      *param_3 = (uint *)*puVar1;
      puVar1 = puVar1 + 1;
    }
    else {
      *param_3 = (uint *)*puVar2;
      puVar2 = puVar2 + 1;
    }
    param_3 = param_3 + 1;
  }
  for (; puVar2 != puVar5; puVar2 = puVar2 + 1) {
    *param_3 = *puVar2;
    param_3 = param_3 + 1;
  }
  if (puVar1 != param_2) {
    iVar4 = (int)param_3 - (int)puVar1;
    do {
      *(undefined4 *)((int)puVar1 + iVar4) = *puVar1;
      puVar1 = puVar1 + 1;
    } while (puVar1 != param_2);
  }
  return;
}


