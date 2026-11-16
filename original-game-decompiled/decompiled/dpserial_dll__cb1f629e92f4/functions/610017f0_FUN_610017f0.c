
/* ==== FUN_610017f0 @ 610017f0 ==== 
 * signature: int __stdcall FUN_610017f0(int * param_1, int * param_2)
 * body: 610017f0-61001a25
 */

int FUN_610017f0(int *param_1,int *param_2)

{
  HANDLE pvVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  DWORD DVar5;
  uint *puVar6;
  uint uVar7;
  
  uVar7 = 0;
  piVar3 = param_1 + 0x1d;
  do {
    if (*piVar3 != 0) {
      return -0x7788ffec;
    }
    piVar3 = piVar3 + 0x27;
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0x10);
  if ((param_2[8] & 2U) != 0) {
    iVar4 = FUN_61003d90();
    if (iVar4 != 0) {
      param_1[2] = 1;
      piVar3 = param_1 + 0x2ba;
      for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar3 = *param_2;
        param_2 = param_2 + 1;
        piVar3 = piVar3 + 1;
      }
      param_1[0x2c1] = 0;
      param_1[0x2cf] = 0;
      param_1[0x2d4] = 0;
      return 0;
    }
    return -0x7fffbffb;
  }
  if ((param_2[8] & 1U) == 0) {
    return -0x7fffbfff;
  }
  iVar4 = FUN_61001770(param_1,param_2[5]);
  if (iVar4 == 0) {
    return -0x7fffbffb;
  }
  DAT_61008f08 = 1;
  pvVar1 = (HANDLE)param_1[5];
  ResetEvent(pvVar1);
  iVar4 = FUN_61003eb0((LPSTR)(param_1 + 0x278),(LPSTR)(param_1 + 0x298),(DWORD *)(param_1 + 0x2b8),
                       pvVar1);
  if (iVar4 == 0) {
    return (-(uint)(DAT_610087cc == 0) & 0xf7893eed) + 0x88770118;
  }
  pvVar1 = (HANDLE)param_1[5];
  DVar5 = WaitForSingleObject(pvVar1,60000);
  if ((DVar5 == 0x102) || (DAT_61008f40 == 0)) {
    return -0x7788ff56;
  }
  uVar7 = 0;
  Sleep(1000);
  DAT_61008f08 = 0;
  ResetEvent(pvVar1);
  do {
    if (((param_1[1] != 0) || (DAT_61008f0c != 0)) || (DAT_61008f40 == 0)) break;
    puVar6 = LocalAlloc(0,0x10);
    *(undefined2 *)(puVar6 + 1) = 1;
    uVar2 = *puVar6;
    *puVar6 = uVar2 & 0xffffff00;
    DAT_61008f08 = 0;
    puVar6[2] = 0x6172794b;
    puVar6[3] = 0x6c6c6148;
    *(undefined2 *)((int)puVar6 + 6) = 1;
    *puVar6 = uVar2 & 0xffff0000;
    *puVar6 = uVar2 & 0xfc0c0000 | 0xc0000;
    *puVar6 = 0x3c0c0000;
    FUN_61006910((LPARAM)puVar6,0x10);
    WaitForSingleObject(pvVar1,6000);
    if (DAT_61008f0c != 0) {
      ResetEvent(pvVar1);
      WaitForSingleObject(pvVar1,10000);
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 10);
  if ((param_1[1] != 0) && (param_1[0x2c0] != 0)) {
    FUN_61003610((int)param_1);
    return 0;
  }
  (**(code **)(*param_1 + 0x10))(param_1,0);
  return -0x7788ff56;
}


