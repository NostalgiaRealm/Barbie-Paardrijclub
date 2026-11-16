
/* ==== TIFPSExec.virtual_4 @ 0043300c ==== 
 * signature: undefined __register TIFPSExec.virtual_4(int param_1)
 * body: 0043300c-00433107
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFPSExec.virtual_4
 */

/* Independently verified entry; input bytes unchanged. Evidence: TIFPSExec.virtual_4 */

void TIFPSExec_virtual_4(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 0xc) + -1;
  if (-1 < iVar3) {
    do {
      FUN_00402668(*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 4) + iVar3 * 4));
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0xc) + -1;
  if (-1 < iVar3) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x24) + 4) + iVar3 * 4);
      (*(code *)*puVar1)(param_1,puVar1[1]);
      FUN_00402668((int)puVar1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x28) + 0xc) + -1;
  if (-1 < iVar3) {
    do {
      FUN_00403ca0(*(VARIANTARG **)(*(int *)(*(int *)(param_1 + 0x28) + 4) + iVar3 * 4),
                   (char *)(DelphiKnownData_004313f8 + 0x550));
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x30) + 0xc) + -1;
  if (-1 < iVar3) {
    do {
      piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x30) + 4) + iVar3 * 4);
      (**(code **)(*piVar2 + -4))(piVar2,1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  (**(code **)**(undefined4 **)(param_1 + 0x30))();
  (**(code **)**(undefined4 **)(param_1 + 0x34))();
  (**(code **)**(undefined4 **)(param_1 + 0x3c))();
  iVar3 = *(int *)(*(int *)(param_1 + 0x2c) + 0xc) + -1;
  if (-1 < iVar3) {
    do {
      TObject_Free(*(int **)(*(int *)(*(int *)(param_1 + 0x2c) + 4) + iVar3 * 4));
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  (**(code **)**(undefined4 **)(param_1 + 0x2c))();
  *(undefined1 *)(param_1 + 0x44) = 0;
  (**(code **)**(undefined4 **)(param_1 + 0x24))();
  (**(code **)**(undefined4 **)(param_1 + 0x28))();
  (**(code **)**(undefined4 **)(param_1 + 0x20))();
  return;
}


