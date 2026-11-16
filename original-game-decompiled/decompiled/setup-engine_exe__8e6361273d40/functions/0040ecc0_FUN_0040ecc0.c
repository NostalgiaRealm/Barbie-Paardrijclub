
/* ==== FUN_0040ecc0 @ 0040ecc0 ==== 
 * signature: undefined __register FUN_0040ecc0(int param_1, int * param_2)
 * body: 0040ecc0-0040ed1e
 */

void FUN_0040ecc0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int local_14;
  undefined1 local_10;
  int local_c;
  undefined1 local_8;
  
  iVar2 = 0;
  FUN_00403484(param_2);
  if (DAT_0047e55c != (code *)0x0) {
    FUN_00403518(param_2,param_1);
    while( true ) {
      iVar1 = (*DAT_0047e55c)(*param_2);
      if (iVar1 == 0) break;
      iVar2 = iVar2 + 1;
      local_10 = 0xb;
      local_8 = 0;
      local_14 = param_1;
      local_c = iVar2;
      FUN_00407fa0(DelphiKnownData_0040ed1f + 9,&local_14,1,param_2);
    }
  }
  return;
}


