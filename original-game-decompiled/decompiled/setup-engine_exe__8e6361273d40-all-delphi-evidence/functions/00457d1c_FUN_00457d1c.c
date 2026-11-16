
/* ==== FUN_00457d1c @ 00457d1c ==== 
 * signature: int __register FUN_00457d1c(undefined4 param_1, int param_2, int * param_3, uint param_4)
 * body: 00457d1c-00457da3
 */

int FUN_00457d1c(undefined4 param_1,int param_2,int *param_3,uint param_4)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  
  if (-1 < (int)param_4) {
    iVar4 = param_4 + 1;
    piVar2 = param_3;
    do {
      FUN_00403484(piVar2);
      piVar2 = piVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = 0;
  uVar5 = 0;
  pbVar3 = (byte *)(param_2 + 0x12);
  if (param_4 < 0x80000000) {
    do {
      bVar1 = *pbVar3;
      if (bVar1 < 0xfd) {
        uVar5 = (uint)bVar1;
        pbVar3 = pbVar3 + 1;
      }
      else if (bVar1 == 0xfd) {
        uVar5 = (uint)pbVar3[1];
        pbVar3 = pbVar3 + 3;
      }
      else if (bVar1 == 0xfe) {
        uVar5 = (uint)pbVar3[1];
        pbVar3 = pbVar3 + 5;
      }
      else if (bVar1 == 0xff) {
        return iVar4;
      }
      FUN_00403564(param_3 + iVar4,(undefined4 *)pbVar3,uVar5);
      pbVar3 = pbVar3 + uVar5;
      iVar4 = iVar4 + 1;
    } while (iVar4 <= (int)param_4);
  }
  return iVar4;
}


