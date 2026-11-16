
/* ==== FUN_0040111a @ 0040111a ==== 
 * signature: undefined __cdecl FUN_0040111a(byte * param_1, int param_2, undefined4 param_3)
 * body: 0040111a-004011e4
 */

void __cdecl FUN_0040111a(byte *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  HDC pHVar2;
  UINT uMode;
  undefined4 *puVar3;
  byte *pwszDriver;
  byte *pwszDevice;
  
  puVar3 = DAT_00406fd4;
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      if (param_2 == 0) {
        uMode = SetErrorMode(0x8000);
        if ((((param_1 == (byte *)0x0) || (*param_1 != 0x5c)) || (param_1[1] != 0x5c)) ||
           (param_1[2] != 0x2e)) {
          pwszDevice = (byte *)0x0;
          pwszDriver = param_1;
        }
        else {
          pwszDriver = (byte *)0x0;
          pwszDevice = param_1;
        }
        pHVar2 = CreateDCA((LPCSTR)pwszDriver,(LPCSTR)pwszDevice,(LPCSTR)0x0,(DEVMODEA *)0x0);
        SetErrorMode(uMode);
      }
      else {
        pHVar2 = CreateDCA(s_display_00406048,(LPCSTR)0x0,(LPCSTR)0x0,(DEVMODEA *)0x0);
      }
      iVar1 = lstrlenA((LPCSTR)param_1);
      puVar3 = (undefined4 *)FUN_00401f07(iVar1 + 0xe);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = pHVar2;
        *puVar3 = DAT_00406fd4;
        *(char *)(puVar3 + 3) = (char)param_2;
        puVar3[2] = param_3;
        lstrcpyA((LPSTR)((int)puVar3 + 0xd),(LPCSTR)param_1);
        DAT_00406fd4 = puVar3;
      }
      return;
    }
    iVar1 = FUN_00403290(param_1,(byte *)((int)puVar3 + 0xd));
    if (iVar1 == 0) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  return;
}


