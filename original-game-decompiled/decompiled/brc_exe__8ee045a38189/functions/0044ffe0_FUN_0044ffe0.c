
/* ==== FUN_0044ffe0 @ 0044ffe0 ==== 
 * signature: int * __fastcall FUN_0044ffe0(int * param_1)
 * body: 0044ffe0-0045008f
 */

int * __fastcall FUN_0044ffe0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  
  param_1[1] = 0;
  puVar4 = DAT_0080a3a8;
  iVar1 = DAT_0080a3a4;
  DAT_0080a3b0 = DAT_0080a3b0 + 1;
  if (DAT_0080a3a8 != (undefined4 *)0x0) {
    uVar3 = *DAT_0080a3a8;
    *param_1 = (int)DAT_0080a3a8;
    DAT_0080a3a8 = (undefined4 *)uVar3;
    *puVar4 = puVar4;
    *(int *)(*param_1 + 4) = *param_1;
    return param_1;
  }
  if (DAT_0080a3a4 == DAT_0080a3a0) {
    puVar4 = operator_new(8);
    pvVar5 = operator_new(0xffc);
    puVar4[1] = pvVar5;
    *puVar4 = DAT_0080a3ac;
    iVar1 = puVar4[1];
    DAT_0080a3a0 = iVar1 + 0xffc;
    DAT_0080a3a4 = iVar1 + 0xc;
    DAT_0080a3ac = puVar4;
    *param_1 = iVar1;
    *(int *)iVar1 = iVar1;
    *(int *)(*param_1 + 4) = *param_1;
    return param_1;
  }
  iVar2 = DAT_0080a3a4 + 0xc;
  *param_1 = DAT_0080a3a4;
  DAT_0080a3a4 = iVar2;
  *(int *)iVar1 = iVar1;
  *(int *)(*param_1 + 4) = *param_1;
  return param_1;
}


