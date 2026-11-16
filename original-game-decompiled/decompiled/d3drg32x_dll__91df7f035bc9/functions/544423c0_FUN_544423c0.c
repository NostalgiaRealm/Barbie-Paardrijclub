
/* ==== FUN_544423c0 @ 544423c0 ==== 
 * signature: undefined4 __cdecl FUN_544423c0(int param_1, int param_2, int param_3)
 * body: 544423c0-54442462
 */

undefined4 __cdecl FUN_544423c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_3 + 8);
  pfVar2 = *(float **)(param_3 + 4);
  iVar3 = *(int *)(param_3 + 0xc);
  iVar4 = *(int *)(param_3 + 0x10);
  iVar5 = *(int *)(param_1 + 0x20);
  FUN_54442470(param_1);
  FUN_54445490(*(float *)(param_1 + 0x7c),*(float *)(param_1 + 0x80),*(float *)(param_1 + 0x84),
               param_2,pfVar2,iVar1,(uint *)(iVar3 + 0x10),iVar4,iVar5,
               *(undefined4 **)(param_1 + 0x24),param_1 + 0x28,1.0,*(int *)(param_1 + 0x60a8));
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_54441ec0(param_1,param_2,param_3);
  }
  return 0;
}


