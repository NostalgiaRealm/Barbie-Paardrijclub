
/* ==== FUN_004011f0 @ 004011f0 ==== 
 * signature: undefined __fastcall FUN_004011f0(undefined4 * param_1)
 * body: 004011f0-00401279
 */

void __fastcall FUN_004011f0(undefined4 *param_1)

{
  int *piVar1;
  void *unaff_ESI;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007e9688;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f0430;
  local_4 = 0;
  piVar1 = *(int **)(param_1[4] + 0xec);
  if (piVar1[0x12] == 0) {
    (**(code **)(piVar1[0x31] + 4))(0,1);
  }
  else {
    (**(code **)(piVar1[0x31] + 4))(0,1);
    (**(code **)(*piVar1 + 0x30))(1);
  }
  DAT_008098d0 = DAT_008098d0 + -1;
  pvStack_c = (void *)0xffffffff;
  FUN_0045c290(param_1);
  ExceptionList = unaff_ESI;
  return;
}


