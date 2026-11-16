
/* ==== FUN_0041679e @ 0041679e ==== 
 * signature: uint __register FUN_0041679e(uint param_1, int param_2, LPCSTR param_3)
 * body: 0041679e-0041679f
 */

uint FUN_0041679e(uint param_1,int param_2,LPCSTR param_3)

{
  BOOL BVar1;
  
  if (param_3 != (LPCSTR)0x0) {
    BVar1 = GetClassInfoA(DAT_0047e014,param_3,(LPWNDCLASSA)(param_2 + 0x24));
    if (BVar1 == 0) {
      GetClassInfoA((HINSTANCE)0x0,param_3,(LPWNDCLASSA)(param_2 + 0x24));
    }
    param_1 = *(uint *)(param_2 + 0x24) & 0xffffbf1f | 3;
    *(uint *)(param_2 + 0x24) = param_1;
  }
  return param_1;
}


