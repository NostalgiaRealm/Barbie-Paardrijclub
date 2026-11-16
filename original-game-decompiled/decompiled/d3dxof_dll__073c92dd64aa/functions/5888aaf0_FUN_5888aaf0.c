
/* ==== FUN_5888aaf0 @ 5888aaf0 ==== 
 * signature: undefined4 __cdecl FUN_5888aaf0(int param_1, LPCSTR param_2, LPCSTR param_3, uint * param_4)
 * body: 5888aaf0-5888ac1a
 */

undefined4 __cdecl FUN_5888aaf0(int param_1,LPCSTR param_2,LPCSTR param_3,uint *param_4)

{
  HANDLE pvVar1;
  int iVar2;
  char *pcVar3;
  uint *puVar4;
  bool bVar5;
  
  bVar5 = param_4 == (uint *)0x0;
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  if (!bVar5) {
    iVar2 = 0x10;
    pcVar3 = "";
    puVar4 = param_4;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == (char)*puVar4;
      pcVar3 = pcVar3 + 1;
      puVar4 = (uint *)((int)puVar4 + 1);
    } while (bVar5);
    puVar4 = param_4;
    if (!bVar5) goto LAB_5888ab1a;
  }
  puVar4 = (uint *)0x0;
LAB_5888ab1a:
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 1) {
    FUN_5888b7c0(pvVar1,param_1);
    FUN_5888a4c0(pvVar1,param_2);
    if (param_3 != (LPCSTR)0x0) {
      FUN_5888a4c0(pvVar1,param_3);
    }
    FUN_588858f0(pvVar1,10);
    if (puVar4 != (uint *)0x0) {
      FUN_5888a500(pvVar1,param_4);
      return 0;
    }
  }
  else {
    if (iVar2 == 2) {
      FUN_58885870(pvVar1,&DAT_588980fc);
      FUN_5888a320(pvVar1,DAT_58898138);
      if (param_3 == (LPCSTR)0x0) {
        FUN_58885870(pvVar1,&DAT_5889823c);
      }
      else {
        FUN_58885870(pvVar1,s__s__s___58898244);
      }
      if (puVar4 != (uint *)0x0) {
        FUN_5888a320(pvVar1,DAT_58898138 + 1);
        FUN_5888a560(pvVar1);
      }
      FUN_5888a320(pvVar1,DAT_58898138 + 1);
      DAT_58898138 = DAT_58898138 + 1;
      return 0;
    }
    if (iVar2 == 3) {
      return 7;
    }
  }
  return 0;
}


