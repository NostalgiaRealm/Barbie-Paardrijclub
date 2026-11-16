
/* ==== FUN_004560e0 @ 004560e0 ==== 
 * signature: undefined __register FUN_004560e0(int * param_1)
 * body: 004560e0-0045611f
 */

void FUN_004560e0(int *param_1)

{
  BOOL BVar1;
  DWORD local_108;
  CHAR local_104 [256];
  
  local_108 = 0x100;
  BVar1 = GetUserNameA(local_104,&local_108);
  if (BVar1 == 0) {
    FUN_00403484(param_1);
  }
  else {
    FUN_004035e0(param_1,local_104,0x100);
  }
  return;
}


