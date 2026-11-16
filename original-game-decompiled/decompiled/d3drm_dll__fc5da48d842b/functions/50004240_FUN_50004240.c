
/* ==== FUN_50004240 @ 50004240 ==== 
 * signature: undefined __cdecl FUN_50004240(int param_1)
 * body: 50004240-50004272
 */

void __cdecl FUN_50004240(int param_1)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,(undefined **)&DAT_5004e628);
  if (uVar1 == 0) {
    if (0 < *(int *)(local_4 + 0x10)) {
      *(int *)(local_4 + 0x10) = *(int *)(local_4 + 0x10) + -1;
    }
  }
  return;
}


