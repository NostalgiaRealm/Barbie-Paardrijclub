
/* ==== FUN_004609e4 @ 004609e4 ==== 
 * signature: undefined __register FUN_004609e4(void)
 * body: 004609e4-00460ad7
 */

void FUN_004609e4(void)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  pbVar2 = (byte *)(*(int *)(DAT_0047f0e8 + 8) * 1000);
  if (*(int *)(DAT_0047f0ec + 8) != 0) {
    pbVar2 = pbVar2 + 1000;
  }
  if (*(int *)(DAT_0047f0f0 + 8) != 0) {
    pbVar2 = pbVar2 + 1000;
  }
  iVar4 = DAT_0047f0e0[2];
  if (-1 < iVar4 + -1) {
    iVar5 = 0;
    do {
      iVar3 = FUN_0040b954(DAT_0047f0e0,iVar5);
      pbVar2 = *(byte **)(iVar3 + 0x18);
      cVar1 = FUN_00466340(DAT_0047f138,DAT_0047f13c,*(undefined **)(iVar3 + 0xc),pbVar2,
                           *(undefined **)(iVar3 + 0x14),*(undefined **)(iVar3 + 0x10));
      if (cVar1 != '\0') {
        if (*(int *)(iVar3 + 0x38) == -1) {
          FUN_00430d1c((uint *)&stack0xffffffe8,(uint *)(iVar3 + 0x40));
        }
        else {
          iVar3 = FUN_0040b954(DAT_0047f0e4,*(int *)(iVar3 + 0x38));
          FUN_00430d1c((uint *)&stack0xffffffe8,(uint *)(iVar3 + 0x14));
        }
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  DAT_0047eee4 = 0;
  while ((iVar6 != 0 || ((byte *)0xfffffff < pbVar2))) {
    FUN_00430d50((uint *)&stack0xffffffe8,1);
    DAT_0047eee4 = DAT_0047eee4 + 1;
  }
  TNewProgressBar_set_Max(*(int **)(DAT_0047ee8c + 0x254),(int)pbVar2);
  return;
}


