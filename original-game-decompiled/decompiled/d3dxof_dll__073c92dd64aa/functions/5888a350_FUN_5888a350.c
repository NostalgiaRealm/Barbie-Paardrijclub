
/* ==== FUN_5888a350 @ 5888a350 ==== 
 * signature: undefined4 __cdecl FUN_5888a350(int param_1)
 * body: 5888a350-5888a41f
 */

undefined4 __cdecl FUN_5888a350(int param_1)

{
  int iVar1;
  int iVar2;
  HANDLE pvVar3;
  
  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0x14);
  pvVar3 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  if (iVar2 == 1) {
    FUN_58885950(pvVar3,0x20666f78);
    FUN_58885950(pvVar3,0x33303330);
    FUN_58885950(pvVar3,0x206e6962);
    if (iVar1 == 4) {
      FUN_58885950(pvVar3,0x32333030);
      return 0;
    }
    FUN_58885950(pvVar3,0x34363030);
    return 0;
  }
  if (iVar2 != 2) {
    if (iVar2 != 3) {
      return 0;
    }
    return 7;
  }
  FUN_58885870(pvVar3,s_xof__stxt_588981b0);
  if (iVar1 == 4) {
    FUN_58885870(pvVar3,&DAT_588981a4);
    return 0;
  }
  FUN_58885870(pvVar3,&DAT_588981a4);
  return 0;
}


