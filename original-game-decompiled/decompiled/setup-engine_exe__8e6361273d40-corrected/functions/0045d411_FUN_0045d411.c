
/* ==== FUN_0045d411 @ 0045d411 ==== 
 * signature: undefined __register FUN_0045d411(int param_1, int * param_2)
 * body: 0045d411-0045d413
 */

void FUN_0045d411(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar6;
  undefined4 uVar7;
  char cStack_19;
  uint *puStack_18;
  uint *puStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  iStack_10 = 0;
  puStack_14 = (uint *)0x0;
  puStack_18 = (uint *)0x0;
  uVar7 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffcc;
  piStack_c = param_2;
  iStack_8 = param_1;
  (**(code **)(**(int **)(*(int *)(param_1 + 0x298) + 0xfc) + 0x38))();
  cStack_19 = FUN_0045d35c(piStack_c,(uint *)0x0);
  FUN_00403484((int *)&puStack_18);
  iVar4 = DAT_0047f0d8[2];
  if (-1 < iVar4 + -1) {
    iVar5 = 0;
    do {
      iVar2 = FUN_0040b954(DAT_0047f0d8,iVar5);
      uVar7 = 0;
      cVar1 = FUN_00466340(piStack_c,(int *)0x0,*(undefined **)(iVar2 + 0xc),(byte *)0x0,
                           *(undefined **)(iVar2 + 0x10),(undefined *)0x0);
      uVar6 = cVar1 == '\0';
      if (!(bool)uVar6) {
        FUN_00467f7c(*(int *)(iVar2 + 4),&iStack_10);
        FUN_00467f7c(*(int *)(iVar2 + 8),(int *)&puStack_14);
        FUN_00403708(puStack_14,puStack_18);
        if (!(bool)uVar6) {
          FUN_004499e4(*(int **)(iStack_8 + 0x298),puStack_14,(undefined4 *)0x0,0,0);
          cStack_19 = FUN_0045d35c(piStack_c,puStack_14);
          FUN_00403518((int *)&puStack_18,(int)puStack_14);
        }
        if ((cStack_19 == '\0') || ((*(byte *)(iVar2 + 0x31) & 1) == 0)) {
          FUN_004498b4(*(int **)(iStack_8 + 0x298),iStack_10,(undefined4 *)0x0,iVar2,
                       *(undefined1 *)(iVar2 + 0x1c),'\x01',(*(byte *)(iVar2 + 0x31) & 2) == 0,
                       *(byte *)(iVar2 + 0x18));
        }
        else {
          FUN_00449aa4(*(int **)(iStack_8 + 0x298),iStack_10,(undefined4 *)0x0,iVar2,'\x01',
                       (*(byte *)(iVar2 + 0x31) & 2) == 0,0,*(byte *)(iVar2 + 0x18));
        }
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = (**(code **)(**(int **)(*(int *)(iStack_8 + 0x298) + 0xfc) + 0x10))();
  if (-1 < iVar4 + -1) {
    iVar5 = 0;
    do {
      puVar3 = (undefined4 *)FUN_0044aecc(*(int *)(iStack_8 + 0x298),iVar5);
      if (puVar3 != (undefined4 *)0x0) {
        iVar2 = (**(code **)(**(int **)(iStack_8 + 0x2c8) + 0x48))
                          (*(int **)(iStack_8 + 0x2c8),*puVar3);
        if (iVar2 < 0) {
          iVar2 = (**(code **)(**(int **)(iStack_8 + 0x2cc) + 0x48))
                            (*(int **)(iStack_8 + 0x2cc),*puVar3);
          if (-1 < iVar2) {
            FUN_0044bc64(*(int **)(iStack_8 + 0x298),iVar5,'\0');
          }
        }
        else {
          FUN_0044bc64(*(int **)(iStack_8 + 0x298),iVar5,(*(byte *)((int)puVar3 + 0x31) & 8) == 0);
        }
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *in_FS_OFFSET = uVar7;
  FUN_004034a4((int *)&puStack_18,3);
  return;
}


