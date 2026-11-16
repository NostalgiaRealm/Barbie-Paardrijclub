
/* ==== FUN_004563b0 @ 004563b0 ==== 
 * signature: undefined __stdcall FUN_004563b0(int param_1)
 * body: 004563b0-004563e7
 */

void FUN_004563b0(int param_1)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x4c) == 1) {
    pcVar2 = (char *)(param_1 + 0xc);
  }
  else {
    pcVar2 = (char *)(param_1 + 0x2c);
  }
  piVar3 = (int *)FUN_00446bf0(pcVar2);
  if (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    (**(code **)(iVar1 + 0x38))(1);
    (**(code **)(iVar1 + 0x30))(1);
  }
  return;
}


