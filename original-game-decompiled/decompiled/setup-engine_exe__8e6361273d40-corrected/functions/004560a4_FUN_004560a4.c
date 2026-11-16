
/* ==== FUN_004560a4 @ 004560a4 ==== 
 * signature: undefined __register FUN_004560a4(int * param_1)
 * body: 004560a4-004560dd
 */

void FUN_004560a4(int *param_1)

{
  BOOL BVar1;
  DWORD local_18;
  CHAR local_14 [16];
  
  local_18 = 0x10;
  BVar1 = GetComputerNameA(local_14,&local_18);
  if (BVar1 == 0) {
    FUN_00403484(param_1);
  }
  else {
    FUN_004035e0(param_1,local_14,0x10);
  }
  return;
}


