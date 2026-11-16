
/* ==== FUN_5000da60 @ 5000da60 ==== 
 * signature: undefined __cdecl FUN_5000da60(uint * param_1, int param_2)
 * body: 5000da60-5000db69
 */

void __cdecl FUN_5000da60(uint *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if ((param_2 != 0) && (param_1[0xc] != 0)) {
    FUN_50035ff0(param_1[0xc],0x5000db70,(int)param_1);
  }
  uVar4 = param_1[0xe];
  while (uVar2 = uVar4, uVar2 != 0) {
    uVar4 = *(uint *)(uVar2 + 0x1c);
    if (*(int *)(uVar2 + 0x20) != 0) {
      FUN_50010ea0(*(int *)(uVar2 + 0x20));
      *(undefined4 *)(uVar2 + 0x20) = 0;
    }
    if (*(int *)(uVar2 + 0x24) != 0) {
      FUN_50010ea0(*(int *)(uVar2 + 0x24));
      *(undefined4 *)(uVar2 + 0x24) = 0;
    }
    if (uVar2 != 0) {
      FUN_50010ea0(uVar2);
    }
  }
  uVar4 = param_1[0x10];
  while (uVar2 = uVar4, uVar2 != 0) {
    uVar4 = *(uint *)(uVar2 + 0x50);
    piVar1 = *(int **)(uVar2 + 0x44);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(uVar2 + 0x44) = 0;
    }
    if (uVar2 != 0) {
      FUN_50010ea0(uVar2);
    }
  }
  for (uVar4 = param_1[2]; uVar4 != 0; uVar4 = *(uint *)(uVar4 + 0x40)) {
    piVar1 = *(int **)(uVar4 + 0x3c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(uVar4 + 0x3c) = 0;
    }
    *(undefined4 *)(uVar4 + 0x50) = 0;
    *(undefined4 *)(uVar4 + 0x54) = 0;
    *(undefined4 *)(uVar4 + 0x44) = 0xffffffff;
    *(undefined4 *)(uVar4 + 0x48) = 0;
    *(undefined4 *)(uVar4 + 0x4c) = *(undefined4 *)(uVar4 + 4);
  }
  uVar4 = 0;
  if (*param_1 != 0) {
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 4;
      uVar4 = uVar4 + 1;
      *(undefined4 *)((param_1[0xb] - 4) + iVar3) = 0;
    } while (uVar4 < *param_1);
  }
  param_1[0xc] = 0;
  param_1[10] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[4] = 0xffffffff;
  param_1[9] = 0;
  return;
}


