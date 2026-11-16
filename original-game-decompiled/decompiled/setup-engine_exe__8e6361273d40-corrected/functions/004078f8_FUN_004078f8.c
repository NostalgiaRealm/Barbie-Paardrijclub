
/* ==== FUN_004078f8 @ 004078f8 ==== 
 * signature: undefined __register FUN_004078f8(int * param_1)
 * body: 004078f8-0040791e
 */

void FUN_004078f8(int *param_1)

{
  DWORD DVar1;
  CHAR aCStack_108 [260];
  
  DVar1 = GetCurrentDirectoryA(0x104,aCStack_108);
  FUN_00403564(param_1,(undefined4 *)aCStack_108,DVar1);
  return;
}


