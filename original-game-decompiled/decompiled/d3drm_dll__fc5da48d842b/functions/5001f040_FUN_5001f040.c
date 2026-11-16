
/* ==== FUN_5001f040 @ 5001f040 ==== 
 * signature: int __stdcall FUN_5001f040(int param_1, uint * param_2, int param_3, uint param_4, undefined4 param_5, undefined4 param_6)
 * body: 5001f040-5001f0d9
 */

int FUN_5001f040(int param_1,uint *param_2,int param_3,uint param_4,undefined4 param_5,
                undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBX;
  undefined4 *local_4;
  
  uVar1 = FUN_50010e20((int *)&local_4,4);
  if (uVar1 != 0) {
    iVar2 = FUN_50013490();
    return iVar2;
  }
  *local_4 = &DAT_5004b2e0;
  piVar3 = FUN_500040e0(param_1,&DAT_5004b170,0,&DAT_5004b2e0);
  iVar2 = FUN_5001ee50(param_2,param_3,local_4,1,param_4 | 0x80,0x5001f010,piVar3,param_5,param_6,0)
  ;
  (**(code **)(*piVar3 + 8))(piVar3);
  FUN_50010ea0(unaff_EBX);
  return iVar2;
}


