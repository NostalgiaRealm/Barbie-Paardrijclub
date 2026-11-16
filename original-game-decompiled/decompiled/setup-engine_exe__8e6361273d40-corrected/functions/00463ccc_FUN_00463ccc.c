
/* ==== FUN_00463ccc @ 00463ccc ==== 
 * signature: undefined __register FUN_00463ccc(int param_1, undefined4 param_2, int param_3)
 * body: 00463ccc-00463d06
 */

void FUN_00463ccc(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_3 != -1) {
    piVar1 = (int *)FUN_0040b954(DAT_0047f0cc,param_3);
    iVar2 = FUN_004035f8(*piVar1);
    FUN_00456ff0(param_1,param_2,(BYTE *)*piVar1,iVar2 / 0x14);
  }
  return;
}


