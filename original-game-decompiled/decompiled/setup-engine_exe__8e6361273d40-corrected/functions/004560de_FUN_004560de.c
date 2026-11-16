
/* ==== FUN_004560de @ 004560de ==== 
 * signature: undefined __register FUN_004560de(int * param_1)
 * body: 004560de-004560df
 */

void FUN_004560de(int *param_1)

{
  BOOL BVar1;
  DWORD DStack_108;
  CHAR aCStack_104 [256];
  
  DStack_108 = 0x100;
  BVar1 = GetUserNameA(aCStack_104,&DStack_108);
  if (BVar1 == 0) {
    FUN_00403484(param_1);
  }
  else {
    FUN_004035e0(param_1,aCStack_104,0x100);
  }
  return;
}


