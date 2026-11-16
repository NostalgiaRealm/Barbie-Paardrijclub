
/* ==== FUN_00410d50 @ 00410d50 ==== 
 * signature: undefined __fastcall FUN_00410d50(int param_1)
 * body: 00410d50-00410e45
 */

void __fastcall FUN_00410d50(int param_1)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9f3b;
  local_c = ExceptionList;
  if (*(int *)(param_1 + 0x1f8) == 0) {
    ExceptionList = &local_c;
    pvVar1 = operator_new(0x124);
    local_4 = 0;
    if (pvVar1 == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00450300(pvVar1,param_1);
    }
    *(int **)(param_1 + 0x1f8) = piVar2;
    pvVar1 = (void *)0x0;
    local_4 = 0xffffffff;
    iVar3 = (**(code **)(*piVar2 + 0xa0))(s_smk_OpenDoor_smk_00801750,1,0,0,1,0,1);
    if (iVar3 == 0) {
      OutputDebugStringA(s_Smacker_File_Failed_to_Load__00801010);
      ExceptionList = pvVar1;
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x1f8) + 4))
              (*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x40),0,0x457a0000);
    (**(code **)(**(int **)(param_1 + 0x1f8) + 0x58))(param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x1f8) + 0xf0) = 0;
  }
  *(undefined4 *)(param_1 + 0x200) = 2;
  *(undefined2 *)(param_1 + 0xc4) = 0;
  ExceptionList = local_c;
  return;
}


