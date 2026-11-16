/* Supplemental reconstructed pseudocode for FUN_00403680 at 00403680.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[00403680, 0040386e]]
 */

undefined4 __fastcall FUN_00403680(int param_1)

{
  int *piVar1;
  HANDLE pvVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if ((*(int *)(param_1 + 0xa48) != 0) && (iVar4 = 0, 0 < *(int *)(param_1 + 0xa3c))) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xa48) + iVar4 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0xa3c));
  }
  *(undefined4 *)(param_1 + 0xa48) = 0;
  *(undefined4 *)(param_1 + 0xa2c) = 0;
  if (true) {
    FUN_004010f0((undefined4 *)(param_1 + 0xa14),s_wash_bmp_0040f0e4,0,0);
  }
  else {
    FUN_00401000((undefined4 *)(param_1 + 0xa14));
  }
  *(undefined4 *)(param_1 + 0xa3c) = 1;
  if (*(int *)(param_1 + 0xa48) == 0) {
    FUN_00403db0((void *)(param_1 + 0xa10));
  }
  else {
    FUN_00403f40((void *)(param_1 + 0xa10));
  }
  if ((*(int *)(param_1 + 0xaf4) != 0) && (iVar4 = 0, 0 < *(int *)(param_1 + 0xae8))) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xaf4) + iVar4 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0xae8));
  }
  *(undefined4 *)(param_1 + 0xaf4) = 0;
  *(undefined4 *)(param_1 + 0xad8) = 0;
  if (true) {
    FUN_004010f0((undefined4 *)(param_1 + 0xac0),s_dark_bmp_0040f0d8,0,0);
  }
  else {
    FUN_00401000((undefined4 *)(param_1 + 0xac0));
  }
  *(undefined4 *)(param_1 + 0xae8) = 1;
  if (*(int *)(param_1 + 0xaf4) == 0) {
    FUN_00403db0((void *)(param_1 + 0xabc));
  }
  else {
    FUN_00403f40((void *)(param_1 + 0xabc));
  }
  if ((*(int *)(param_1 + 0xba0) != 0) && (iVar4 = 0, 0 < *(int *)(param_1 + 0xb94))) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xba0) + iVar4 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0xb94));
  }
  *(undefined4 *)(param_1 + 0xba0) = 0;
  *(undefined4 *)(param_1 + 0xb84) = 0;
  if (true) {
    FUN_004010f0((undefined4 *)(param_1 + 0xb6c),s_wash_bmp_0040f0e4,0,0);
  }
  else {
    FUN_00401000((undefined4 *)(param_1 + 0xb6c));
  }
  *(undefined4 *)(param_1 + 0xb94) = 1;
  if (*(int *)(param_1 + 0xba0) == 0) {
    uVar3 = FUN_00403db0((void *)(param_1 + 0xb68));
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  *(undefined1 *)(param_1 + 0xb90) = 1;
  pvVar2 = FUN_00403c60((void *)(param_1 + 0xb68),(LPVOID)0x0);
  iVar4 = 0;
  if (pvVar2 != (HANDLE)0x0) {
    iVar4 = *(int *)(param_1 + 0xb9c);
    iVar6 = 0;
    iVar5 = 0;
    if (0 < iVar4) {
      do {
        iVar7 = 0;
        if (0 < *(int *)(param_1 + 0xb98)) {
          do {
            piVar1 = *(int **)(*(int *)(param_1 + 0xba0) + iVar6 * 4);
            iVar4 = (**(code **)(*piVar1 + 0x6c))(piVar1);
            if ((iVar4 == 0) &&
               (iVar4 = FUN_004011c0(*(HDC *)(*(int *)(param_1 + 0xba0) + iVar6 * 4),pvVar2,
                                     *(int *)(param_1 + 0xb78) * iVar7,
                                     *(int *)(param_1 + 0xb7c) * iVar5,*(int *)(param_1 + 0xb78)),
               iVar4 != 0)) goto LAB_004037e9;
            iVar7 = iVar7 + 1;
            iVar6 = iVar6 + 1;
          } while (iVar7 < *(int *)(param_1 + 0xb98));
        }
        iVar5 = iVar5 + 1;
        if (*(int *)(param_1 + 0xb9c) <= iVar5) {
          *(undefined1 *)(param_1 + 0xb90) = 0;
          return CONCAT31((int3)((uint)*(int *)(param_1 + 0xb9c) >> 8),1);
        }
      } while( true );
    }
  }
LAB_004037e9:
  *(undefined1 *)(param_1 + 0xb90) = 0;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}

