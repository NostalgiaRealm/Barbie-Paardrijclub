
/* ==== FUN_004167a0 @ 004167a0 ==== 
 * signature: undefined __register FUN_004167a0(undefined4 param_1, int param_2, LPCSTR param_3)
 * body: 004167a0-004167da
 */

void FUN_004167a0(undefined4 param_1,int param_2,LPCSTR param_3)

{
  BOOL BVar1;
  
  if (param_3 != (LPCSTR)0x0) {
    BVar1 = GetClassInfoA(DAT_0047e014,param_3,(LPWNDCLASSA)(param_2 + 0x24));
    if (BVar1 == 0) {
      GetClassInfoA((HINSTANCE)0x0,param_3,(LPWNDCLASSA)(param_2 + 0x24));
    }
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) & 0xffffbf1f | 3;
  }
  return;
}


