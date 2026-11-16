
/* ==== FUN_0042e4ec @ 0042e4ec ==== 
 * signature: undefined __register FUN_0042e4ec(int param_1, int * param_2)
 * body: 0042e4ec-0042e540
 */

void FUN_0042e4ec(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  FUN_00403518(param_2,param_1);
  iVar3 = 1;
  while( true ) {
    iVar2 = FUN_004035f8(*param_2);
    if (iVar2 < iVar3) break;
    bVar1 = *(byte *)(*param_2 + -1 + iVar3);
    if (((byte)(&DAT_0047e658)[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0) {
      if (bVar1 == 0x26) {
        FUN_0040383c(param_2,iVar3,1);
      }
      iVar3 = iVar3 + 1;
    }
    else {
      iVar3 = iVar3 + 2;
    }
  }
  return;
}


