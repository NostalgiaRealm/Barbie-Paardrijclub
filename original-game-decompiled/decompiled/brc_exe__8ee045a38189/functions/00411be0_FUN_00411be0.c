
/* ==== FUN_00411be0 @ 00411be0 ==== 
 * signature: undefined __fastcall FUN_00411be0(int param_1)
 * body: 00411be0-00411ceb
 */

void __fastcall FUN_00411be0(int param_1)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea03b;
  pvStack_c = ExceptionList;
  if (*(int *)(param_1 + 0x1b4) == 0) {
    ExceptionList = &pvStack_c;
    pvVar1 = operator_new(0x124);
    local_4 = 0;
    if (pvVar1 == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00450300(pvVar1,param_1 + -0xc);
    }
    *(int **)(param_1 + 0x1b4) = piVar2;
    pvVar1 = (void *)0x0;
    local_4 = 0xffffffff;
    iVar3 = (**(code **)(*piVar2 + 0xa0))(s_smk_mhp_smk_008019c0,0,0,1,1,0,1);
    if (iVar3 == 0) {
      OutputDebugStringA(s_Smacker_File_Failed_to_Load__00801010);
      ExceptionList = pvVar1;
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x1b4) + 4))(0x42800000,0x42400000,0x460ca000);
    (**(code **)(**(int **)(param_1 + 0x1b4) + 0x58))(param_1 + -0xc);
    *(undefined4 *)(*(int *)(param_1 + 0x1b4) + 0xf0) = 0;
  }
  else {
    ExceptionList = &pvStack_c;
    if (*(int *)(*(int *)(param_1 + 0x1b4) + 0xf8) != 0) {
      ExceptionList = &pvStack_c;
      (**(code **)(**(int **)(param_1 + 0x1ac) + 0x44))("tackroom",1);
    }
  }
  FUN_0041cac0(param_1);
  ExceptionList = pvStack_c;
  return;
}


