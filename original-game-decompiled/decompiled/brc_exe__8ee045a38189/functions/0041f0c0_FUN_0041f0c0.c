
/* ==== FUN_0041f0c0 @ 0041f0c0 ==== 
 * signature: undefined __fastcall FUN_0041f0c0(int param_1)
 * body: 0041f0c0-0041f19e
 */

void __fastcall FUN_0041f0c0(int param_1)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea96b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar1 = operator_new(0x124);
  local_4 = 0;
  if (pvVar1 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00450300(pvVar1,param_1);
  }
  *(int **)(param_1 + 0x1c4) = piVar2;
  pvVar1 = (void *)0x0;
  local_4 = 0xffffffff;
  iVar3 = (**(code **)(*piVar2 + 0xa0))(s_smk_Intro_smk_00802e90,0,0,0,1,0,1);
  if (iVar3 == 0) {
    OutputDebugStringA(s_Smacker_File_Failed_to_Load__00801010);
    ExceptionList = pvVar1;
    return;
  }
  pvVar1 = (void *)0x42400000;
  (**(code **)(**(int **)(param_1 + 0x1c4) + 4))(0x42800000,0x42400000,0x460ca000);
  (**(code **)(**(int **)(param_1 + 0x1c4) + 0x58))(param_1);
  *(undefined4 *)(*(int *)(param_1 + 0x1c4) + 0xf0) = 0;
  *(undefined2 *)(*(int *)(param_1 + 0x1c4) + 0x80) = 1;
  ExceptionList = pvVar1;
  return;
}


