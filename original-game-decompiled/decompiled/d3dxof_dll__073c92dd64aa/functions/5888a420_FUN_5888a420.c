
/* ==== FUN_5888a420 @ 5888a420 ==== 
 * signature: undefined4 __cdecl FUN_5888a420(int param_1, LPCSTR param_2, uint * param_3)
 * body: 5888a420-5888a4bf
 */

undefined4 __cdecl FUN_5888a420(int param_1,LPCSTR param_2,uint *param_3)

{
  HANDLE pvVar1;
  int iVar2;
  
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 1) {
    FUN_588858f0(pvVar1,0x1f);
    FUN_5888a4c0(pvVar1,param_2);
    FUN_588858f0(pvVar1,10);
    FUN_5888a500(pvVar1,param_3);
    return 0;
  }
  if (iVar2 != 2) {
    if (iVar2 != 3) {
      return 0;
    }
    return 7;
  }
  FUN_58885870(pvVar1,s_template__s___588981c4);
  FUN_5888a320(pvVar1,DAT_58898138 + 1);
  FUN_5888a560(pvVar1);
  DAT_58898138 = DAT_58898138 + 1;
  return 0;
}


