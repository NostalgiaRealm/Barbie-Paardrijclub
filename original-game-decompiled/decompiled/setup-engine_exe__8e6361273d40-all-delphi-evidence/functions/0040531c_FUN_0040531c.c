
/* ==== FUN_0040531c @ 0040531c ==== 
 * signature: undefined __register FUN_0040531c(undefined4 * param_1, int param_2)
 * body: 0040531c-0040534d
 */

void FUN_0040531c(undefined4 *param_1,int param_2)

{
  DWORD DVar1;
  
  if (2 < param_1[1] - 0xd7b1) {
    FUN_00402730(0x67);
    return;
  }
  DVar1 = SetFilePointer((HANDLE)*param_1,param_1[2] * param_2,(PLONG)0x0,0);
  if (DVar1 != 0xffffffff) {
    return;
  }
  DVar1 = GetLastError();
  FUN_00402730(DVar1);
  return;
}


