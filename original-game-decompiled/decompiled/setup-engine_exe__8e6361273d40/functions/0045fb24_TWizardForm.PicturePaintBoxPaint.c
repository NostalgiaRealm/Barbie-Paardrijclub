
/* ==== TWizardForm.PicturePaintBoxPaint @ 0045fb24 ==== 
 * signature: undefined __register TWizardForm.PicturePaintBoxPaint(int param_1, int * param_2)
 * body: 0045fb24-0045fbda
 * note: Independently verified entry; input bytes unchanged. Evidence: TWizardForm.PicturePaintBoxPaint
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWizardForm.PicturePaintBoxPaint
    */

void TWizardForm_PicturePaintBoxPaint(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  RECT RStack_20;
  
  uVar4 = DAT_0047f068;
  piVar5 = DAT_0047f104;
  if (param_2 == *(int **)(param_1 + 0x214)) {
    uVar4 = DAT_0047f06c;
    piVar5 = DAT_0047f108;
  }
  (**(code **)(*param_2 + 0x2c))(param_2,&RStack_20);
  TBrush_set_Color(*(int **)(param_2[0x2a] + 0x14),uVar4);
  FUN_0041b134((int *)param_2[0x2a],&RStack_20);
  if (piVar5 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar5 + 0x20))();
    uVar3 = (RStack_20.right - RStack_20.left) - iVar1;
    iVar1 = (int)uVar3 >> 1;
    if (iVar1 < 0) {
      iVar1 = iVar1 + (uint)((uVar3 & 1) != 0);
    }
    iVar1 = iVar1 + RStack_20.left;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    iVar2 = (**(code **)(*piVar5 + 0x1c))();
    uVar3 = (RStack_20.bottom - RStack_20.top) - iVar2;
    iVar2 = (int)uVar3 >> 1;
    if (iVar2 < 0) {
      iVar2 = iVar2 + (uint)((uVar3 & 1) != 0);
    }
    iVar2 = iVar2 + RStack_20.top;
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    FUN_0041b00c((int *)param_2[0x2a],iVar1,iVar2,piVar5);
  }
  return;
}


