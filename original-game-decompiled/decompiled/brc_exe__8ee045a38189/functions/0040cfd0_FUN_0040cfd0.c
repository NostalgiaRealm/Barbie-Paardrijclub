
/* ==== FUN_0040cfd0 @ 0040cfd0 ==== 
 * signature: undefined __fastcall FUN_0040cfd0(int param_1)
 * body: 0040cfd0-0040d03a
 */

void __fastcall FUN_0040cfd0(int param_1)

{
  int *piVar1;
  void *this;
  int iVar2;
  
  (**(code **)(**(int **)(param_1 + 8) + 0x30))(0);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(0);
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1[0x12] != 0) {
    piVar1[0x12] = 1;
    (**(code **)(*piVar1 + 0x30))(0);
  }
  this = *(void **)(param_1 + 4);
  iVar2 = *(int *)(*(int *)((int)this + 0x1b8) + 0x37c);
  if (iVar2 == 0) {
    FUN_0041d190(this,s_db03033_00801254);
  }
  else {
    if (iVar2 == 1) {
      FUN_0041d190(this,s_db03031_0080125c);
      return;
    }
    if (iVar2 == 2) {
      FUN_0041d190(this,s_db03032b_00801264);
      return;
    }
  }
  return;
}


