
/* ==== FUN_00468f50 @ 00468f50 ==== 
 * signature: undefined __thiscall FUN_00468f50(void * this, int param_1)
 * body: 00468f50-00468fc6
 */

void __thiscall FUN_00468f50(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (DAT_0080a4e4 == (int *)0x0) {
    piVar2 = DAT_0080a4e0;
    if (DAT_0080a4e0 == DAT_0080a4dc) {
      FUN_00469270();
      piVar2 = DAT_0080a4e0;
    }
    DAT_0080a4e0 = piVar2 + 3;
  }
  else {
    piVar2 = DAT_0080a4e4;
    DAT_0080a4e4 = (int *)*DAT_0080a4e4;
  }
  if (piVar2 + 2 != (int *)0x0) {
    piVar2[2] = (int)this;
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(*(int *)(param_1 + 4) + 4);
  return;
}


