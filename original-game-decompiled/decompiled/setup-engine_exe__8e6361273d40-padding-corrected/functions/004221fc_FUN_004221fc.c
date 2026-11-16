
/* ==== FUN_004221fc @ 004221fc ==== 
 * signature: undefined __register FUN_004221fc(int * param_1, char param_2)
 * body: 004221fc-00422304
 */

void FUN_004221fc(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  HWND pHVar3;
  UINT UVar4;
  WPARAM WVar5;
  
  if ((((((*(byte *)((int)param_1 + 0x119) & 8) == 0) && (*(int *)(DAT_0047e624 + 0x28) != 0)) &&
       (*(int *)(*(int *)(DAT_0047e624 + 0x28) + 0x124) != 0)) &&
      (param_1 != *(int **)(DAT_0047e624 + 0x28))) &&
     ((*(char *)((int)param_1 + 0x116) == '\x01' ||
      (*(char *)(*(int *)(DAT_0047e624 + 0x28) + 0x116) != '\x02')))) {
    iVar1 = 0;
    if ((((*(byte *)(param_1 + 7) & 0x10) == 0) && (param_1[0x49] != 0)) &&
       ((*(char *)(param_1[0x49] + 0x34) != '\0' || (*(char *)((int)param_1 + 0x116) == '\x01')))) {
      iVar1 = param_1[0x49];
    }
    iVar2 = *(int *)(*(int *)(DAT_0047e624 + 0x28) + 0x124);
    if (param_2 == '\0') {
      FUN_00412a10(iVar2,iVar1);
    }
    else {
      FUN_004129f4(iVar2,iVar1);
      if ((*(char *)((int)param_1 + 0x116) == '\x01') && (*(char *)((int)param_1 + 0x112) == '\x02')
         ) {
        iVar2 = TForm_get_ClientWidth(param_1);
        iVar1 = TForm_get_ClientHeight(param_1);
        iVar2 = iVar2 + iVar1 * 0x10000;
        WVar5 = 0;
        UVar4 = 5;
        iVar1 = iVar2;
        pHVar3 = (HWND)FUN_004186b4(param_1);
        SendMessageA(pHVar3,UVar4,WVar5,iVar1);
        WVar5 = 2;
        UVar4 = 5;
        pHVar3 = (HWND)FUN_004186b4(param_1);
        SendMessageA(pHVar3,UVar4,WVar5,iVar2);
      }
    }
  }
  return;
}


