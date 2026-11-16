
/* ==== FUN_00476120 @ 00476120 ==== 
 * signature: undefined __fastcall FUN_00476120(int param_1)
 * body: 00476120-00476179
 */

void __fastcall FUN_00476120(int param_1)

{
  int *piVar1;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  if (((*(byte *)(param_1 + 0x38) & 1) == 0) &&
     (piVar1 = *(int **)(param_1 + 0x48), piVar1 != (int *)0x0)) {
    if (*(short *)(param_1 + 0x92) != 0) {
      FUN_00476180(param_1);
      return;
    }
    local_8 = (int)*(short *)(param_1 + 0x56);
    local_4 = (int)*(short *)(param_1 + 0x58);
    local_10 = 0;
    local_c = 0;
    (**(code **)(*piVar1 + 0x1c))(piVar1,0,0,*(undefined4 *)(param_1 + 0x3c),&local_10,0x10);
  }
  return;
}


