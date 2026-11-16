
/* ==== FUN_004055e4 @ 004055e4 ==== 
 * signature: undefined __register FUN_004055e4(int * param_1)
 * body: 004055e4-0040560a
 */

void FUN_004055e4(int *param_1)

{
  DWORD DVar1;
  CHAR aCStack_108 [260];
  
  DVar1 = GetCurrentDirectoryA(0x104,aCStack_108);
  FUN_00403258(param_1,(undefined4 *)aCStack_108,DVar1);
  return;
}


