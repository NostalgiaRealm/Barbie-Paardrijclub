
/* ==== TNewDiskForm.DiskPaintBoxPaint @ 004599d4 ==== 
 * signature: undefined __register TNewDiskForm.DiskPaintBoxPaint(int param_1)
 * body: 004599d4-00459a19
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDiskForm.DiskPaintBoxPaint
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDiskForm.DiskPaintBoxPaint */

void TNewDiskForm_DiskPaintBoxPaint(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int aiStack_2c [4];
  int aiStack_1c [4];
  
  piVar1 = *(int **)(param_1 + 0x1ac);
  piVar2 = (int *)piVar1[0x2a];
  piVar4 = aiStack_2c;
  (**(code **)(*piVar1 + 0x2c))(piVar1,aiStack_2c);
  uVar3 = 0xff0000;
  (**(code **)(*piVar1 + 0x2c))(piVar1,aiStack_1c);
  FUN_0041adb0(piVar2,aiStack_1c,*(int *)(param_1 + 0x1cc),uVar3,piVar4);
  return;
}


