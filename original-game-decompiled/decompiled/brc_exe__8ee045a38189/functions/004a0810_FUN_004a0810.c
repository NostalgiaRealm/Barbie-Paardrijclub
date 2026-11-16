
/* ==== FUN_004a0810 @ 004a0810 ==== 
 * signature: undefined4 __fastcall FUN_004a0810(int param_1)
 * body: 004a0810-004a08a0
 */

undefined4 __fastcall FUN_004a0810(int param_1)

{
  int iVar1;
  void *this;
  int *piVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ee89b;
  local_c = ExceptionList;
  if (*(int *)(param_1 + 0x10) == 0) {
    ExceptionList = &local_c;
    this = operator_new(0x9c);
    local_4 = 0;
    if (this == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00474000(this,1,1);
    }
    iVar1 = *piVar2;
    local_4 = 0xffffffff;
    (**(code **)(iVar1 + 0xb0))(1);
    (**(code **)(iVar1 + 0xc))
              (CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0x3c)),
               CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x3e)),0,0,0);
    *(int **)(param_1 + 0x10) = piVar2;
  }
  ExceptionList = local_c;
  return *(undefined4 *)(param_1 + 0x10);
}


