
/* ==== FUN_0044cad0 @ 0044cad0 ==== 
 * signature: undefined __thiscall FUN_0044cad0(void * this, LPCSTR param_1, undefined4 param_2, undefined4 * param_3)
 * body: 0044cad0-0044cb1e
 */

void __thiscall FUN_0044cad0(void *this,LPCSTR param_1,undefined4 param_2,undefined4 *param_3)

{
  LSTATUS LVar1;
  DWORD local_c;
  undefined4 local_8 [2];
  
  local_c = 8;
  LVar1 = FUN_0044c8f0(this,param_1,&DAT_008098d4,(LPBYTE)local_8,&local_c);
  if ((LVar1 == 0) && (local_c == 4)) {
    *param_3 = local_8[0];
    return;
  }
  *param_3 = param_2;
  return;
}


