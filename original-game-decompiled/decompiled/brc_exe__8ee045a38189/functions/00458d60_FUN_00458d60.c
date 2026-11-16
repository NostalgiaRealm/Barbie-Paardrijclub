
/* ==== FUN_00458d60 @ 00458d60 ==== 
 * signature: int * __fastcall FUN_00458d60(int * param_1)
 * body: 00458d60-00458e0f
 */

int * __fastcall FUN_00458d60(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  
  param_1[1] = 0;
  puVar4 = DAT_0080a448;
  iVar1 = DAT_0080a444;
  DAT_0080a44c = DAT_0080a44c + 1;
  if (DAT_0080a448 != (undefined4 *)0x0) {
    uVar3 = *DAT_0080a448;
    *param_1 = (int)DAT_0080a448;
    DAT_0080a448 = (undefined4 *)uVar3;
    *puVar4 = puVar4;
    *(int *)(*param_1 + 4) = *param_1;
    return param_1;
  }
  if (DAT_0080a444 == DAT_0080a440) {
    puVar4 = operator_new(8);
    pvVar5 = operator_new(0xff0);
    puVar4[1] = pvVar5;
    *puVar4 = DAT_0080a43c;
    iVar1 = puVar4[1];
    DAT_0080a440 = iVar1 + 0xff0;
    DAT_0080a444 = iVar1 + 0x18;
    DAT_0080a43c = puVar4;
    *param_1 = iVar1;
    *(int *)iVar1 = iVar1;
    *(int *)(*param_1 + 4) = *param_1;
    return param_1;
  }
  iVar2 = DAT_0080a444 + 0x18;
  *param_1 = DAT_0080a444;
  DAT_0080a444 = iVar2;
  *(int *)iVar1 = iVar1;
  *(int *)(*param_1 + 4) = *param_1;
  return param_1;
}


