
/* ==== FUN_50014aa0 @ 50014aa0 ==== 
 * signature: undefined __cdecl FUN_50014aa0(int param_1, float param_2)
 * body: 50014aa0-50014c56
 */

void __cdecl FUN_50014aa0(int param_1,float param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar1 = *(int *)(param_1 + 0x94);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  if (0 < *(int *)(param_1 + 0x26c)) {
    iVar4 = 0;
    do {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0x270) + iVar4);
      if (puVar2[3] != 0) {
        (*(code *)*puVar2)(param_1,puVar2[1],param_2);
      }
      iVar4 = iVar4 + 0x10;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x26c));
  }
  if (*(char *)(param_1 + 0xa9) != '\0') {
    *(undefined1 *)(param_1 + 0xa8) = 1;
    *(float *)(param_1 + 0x1c8) =
         *(float *)(param_1 + 0x1cc) * param_2 + *(float *)(param_1 + 0x1c8);
  }
  if (*(char *)(param_1 + 0xaa) != '\0') {
    *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0x1d0) * param_2 + *(float *)(param_1 + 0xe0);
    *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0x1d4) * param_2 + *(float *)(param_1 + 0xe4);
    *(float *)(param_1 + 0xe8) = *(float *)(param_1 + 0x1d8) * param_2 + *(float *)(param_1 + 0xe8);
    if (*(int *)(param_1 + 0xac) == 0) {
      *(undefined4 *)(param_1 + 0xac) = 2;
    }
    *(undefined1 *)(param_1 + 0xa8) = 1;
  }
  iVar3 = *(int *)(param_1 + 0xa0);
  while (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x98);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
    }
    FUN_50014aa0(iVar3,param_2);
    iVar3 = iVar4;
    if (iVar4 != 0) {
      if ((*(int *)(iVar4 + 0x10) == 0) && (*(int *)(iVar4 + 0xc) == 1)) {
        iVar3 = *(int *)(iVar4 + 0x98);
        FUN_50013fd0(iVar4);
      }
      else {
        FUN_50013fd0(iVar4);
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x26c)) {
    iVar4 = 0;
    iVar3 = 0;
    do {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0x270) + iVar3);
      if (puVar2[3] == 0) {
        (*(code *)*puVar2)(param_1,puVar2[1],param_2);
      }
      iVar3 = iVar3 + 0x10;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x26c));
  }
  if ((iVar1 != *(int *)(param_1 + 0x94)) && (*(int *)(param_1 + 0x94) == DAT_5004e660)) {
    FUN_50013fd0(param_1);
    return;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  return;
}


