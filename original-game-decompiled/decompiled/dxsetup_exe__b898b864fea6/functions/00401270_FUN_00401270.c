
/* ==== FUN_00401270 @ 00401270 ==== 
 * signature: undefined __cdecl FUN_00401270(HWND param_1, int param_2, LPCSTR param_3)
 * body: 00401270-0040131f
 */

void __cdecl FUN_00401270(HWND param_1,int param_2,LPCSTR param_3)

{
  LRESULT LVar1;
  undefined4 local_78;
  int local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  CHAR *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  CHAR local_50 [80];
  
  wvsprintfA(local_50,param_3,&stack0x00000010);
  local_64 = local_50;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_78 = 1;
  if (param_2 == 0) {
    local_74 = 0x7fff;
    SendMessageA(param_1,0x1007,0,(LPARAM)&local_78);
    return;
  }
  LVar1 = SendMessageA(param_1,0x1004,0,0);
  local_74 = LVar1 + -1;
  local_70 = param_2;
  SendMessageA(param_1,0x1006,0,(LPARAM)&local_78);
  return;
}


