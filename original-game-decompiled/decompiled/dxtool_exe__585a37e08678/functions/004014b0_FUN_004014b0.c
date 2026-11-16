
/* ==== FUN_004014b0 @ 004014b0 ==== 
 * signature: undefined __cdecl FUN_004014b0(LRESULT * param_1, HWND param_2, int param_3, HKEY param_4, LPCSTR param_5, LPCSTR param_6, BYTE * param_7, LRESULT * param_8, undefined4 param_9)
 * body: 004014b0-004017f7
 */

void __cdecl
FUN_004014b0(LRESULT *param_1,HWND param_2,int param_3,HKEY param_4,LPCSTR param_5,LPCSTR param_6,
            BYTE *param_7,LRESULT *param_8,undefined4 param_9)

{
  LSTATUS LVar1;
  LRESULT LVar2;
  DWORD local_320;
  DWORD local_31c;
  undefined4 local_318;
  uint local_314;
  byte local_310;
  byte local_30f;
  byte local_30e;
  byte local_30d;
  byte local_30c;
  byte local_30b;
  byte local_30a;
  byte local_309;
  undefined4 local_308;
  LRESULT local_304;
  CHAR local_300 [256];
  BYTE local_200 [256];
  BYTE local_100 [256];
  
  param_1[1] = *param_8;
  if (param_6 == (LPCSTR)0x0) {
    param_6 = param_5;
  }
  switch(param_9) {
  case 1:
    local_320 = 4;
    LVar1 = RegQueryValueExA(param_4,param_5,(LPDWORD)0x0,&local_31c,(LPBYTE)&local_308,&local_320);
    if (LVar1 == 0) {
      wsprintfA(local_300,s__s__0x_08lx_00407118,param_6,local_308);
      param_1[6] = (LRESULT)local_300;
      LVar2 = SendDlgItemMessageA(param_2,param_3,0x1100,0,(LPARAM)param_1);
      *param_8 = LVar2;
      return;
    }
    break;
  case 2:
    local_320 = 0xff;
    LVar1 = RegQueryValueExA(param_4,param_5,(LPDWORD)0x0,&local_31c,local_200,&local_320);
    if (LVar1 == 0) {
      wsprintfA(local_300,s__s___s_004070d4,param_6,local_200);
      param_1[6] = (LRESULT)local_300;
      LVar2 = SendDlgItemMessageA(param_2,param_3,0x1100,0,(LPARAM)param_1);
      *param_8 = LVar2;
      return;
    }
    break;
  case 3:
    local_320 = 0xff;
    LVar1 = RegQueryValueExA(param_4,param_5,(LPDWORD)0x0,&local_31c,local_200,&local_320);
    if (LVar1 == 0) {
      if (param_7 == (BYTE *)0x0) {
        param_7 = local_200;
      }
      else {
        wsprintfA((LPSTR)local_100,s__s__s_004070cc,param_7,local_200);
        param_7 = local_100;
      }
      wsprintfA(local_300,s__s___s_004070d4,param_6,local_200);
      LVar2 = *param_8;
      param_1[6] = (LRESULT)local_300;
      param_1[1] = LVar2;
      LVar2 = SendDlgItemMessageA(param_2,param_3,0x1100,0,(LPARAM)param_1);
      *param_8 = LVar2;
      FUN_00403040((undefined4 *)param_7,local_300,(undefined4 *)0x0);
      wsprintfA((LPSTR)local_200,s_Version___s_004070c0,local_300);
      local_304 = *param_1;
      *param_1 = *param_8;
      param_1[6] = (LRESULT)local_200;
      param_1[1] = 0;
      LVar2 = SendDlgItemMessageA(param_2,param_3,0x1100,0,(LPARAM)param_1);
      *param_8 = LVar2;
      *param_1 = local_304;
      return;
    }
    break;
  case 4:
    local_320 = 0x10;
    LVar1 = RegQueryValueExA(param_4,param_5,(LPDWORD)0x0,&local_31c,(LPBYTE)&local_318,&local_320);
    if (LVar1 == 0) {
      wsprintfA(local_300,s__s__0x_08lx__04x__04x__02x_02x_0_004070dc,param_6,local_318,
                local_314 & 0xffff,local_314 >> 0x10,(uint)local_310,(uint)local_30f,(uint)local_30e
                ,(uint)local_30d,(uint)local_30c,(uint)local_30b,(uint)local_30a,(uint)local_309);
      param_1[6] = (LRESULT)local_300;
      LVar2 = SendDlgItemMessageA(param_2,param_3,0x1100,0,(LPARAM)param_1);
      *param_8 = LVar2;
    }
  }
  return;
}


