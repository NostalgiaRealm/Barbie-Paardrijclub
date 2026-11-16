
/* ==== FUN_00476a04 @ 00476a04 ==== 
 * signature: undefined __register FUN_00476a04(int * param_1, int param_2, undefined4 param_3, int * param_4)
 * body: 00476a04-00476a6e
 */

void FUN_00476a04(int *param_1,int param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 1;
  iVar4 = 0;
  while( true ) {
    iVar2 = FUN_004035f8(*param_1);
    if (iVar2 < iVar3) break;
    bVar1 = *(byte *)(*param_1 + -1 + iVar3);
    if (((byte)(&DAT_0047e658)[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0) {
      if (bVar1 == 0x5c) {
        iVar2 = FUN_004037c8(param_1);
        *(undefined1 *)(iVar2 + -1 + iVar3) = 0;
        iVar2 = FUN_004037c8(param_1);
        *(int *)(param_2 + iVar4 * 4) = iVar2 + iVar3;
        iVar4 = iVar4 + 1;
      }
    }
    else {
      iVar3 = iVar3 + 1;
    }
    iVar3 = iVar3 + 1;
  }
  *param_4 = iVar4 + -1;
  return;
}


