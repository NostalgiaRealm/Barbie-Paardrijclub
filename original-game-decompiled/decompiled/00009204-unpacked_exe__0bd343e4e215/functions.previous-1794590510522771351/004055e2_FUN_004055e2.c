
/* ==== FUN_004055e2 @ 004055e2 ==== 
 * signature: undefined __register FUN_004055e2(int * param_1)
 * body: 004055e2-004055e3
 */

void FUN_004055e2(int *param_1)

{
  DWORD DVar1;
  CHAR aCStack_108 [260];
  
  DVar1 = GetCurrentDirectoryA(0x104,aCStack_108);
  FUN_00403258(param_1,(undefined4 *)aCStack_108,DVar1);
  return;
}


