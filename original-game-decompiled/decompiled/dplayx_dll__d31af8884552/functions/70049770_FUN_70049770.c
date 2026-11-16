
/* ==== FUN_70049770 @ 70049770 ==== 
 * signature: undefined __cdecl FUN_70049770(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 70049770-700497d9
 */

void __cdecl FUN_70049770(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = (int *)(*(int *)(param_1 + 0x10) + 0x20);
  if (*piVar1 != 0) {
    local_10 = *(undefined4 *)(param_2 + 8);
    local_c = *(undefined4 *)(param_2 + 4);
    local_4 = *(undefined4 *)(param_1 + 0xc0);
    local_8 = param_4;
    (*(code *)*piVar1)(&local_10);
  }
  return;
}


