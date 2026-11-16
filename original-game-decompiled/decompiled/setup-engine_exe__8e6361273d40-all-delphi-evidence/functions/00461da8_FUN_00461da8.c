
/* ==== FUN_00461da8 @ 00461da8 ==== 
 * signature: undefined __register FUN_00461da8(undefined * param_1, int param_2)
 * body: 00461da8-00461ddb
 */

void FUN_00461da8(undefined *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 != -1) {
    piVar1 = (int *)FUN_0040b954(DAT_0047f0cc,param_2);
    iVar2 = FUN_004035f8(*piVar1);
    FUN_00456fb0(param_1,(BYTE *)*piVar1,iVar2 / 0x14);
  }
  return;
}


