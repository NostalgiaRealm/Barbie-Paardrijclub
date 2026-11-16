
/* ==== FUN_0041f3fe @ 0041f3fe ==== 
 * signature: bool __register FUN_0041f3fe(HWND param_1, uint param_2)
 * body: 0041f3fe-0041f3ff
 */

bool FUN_0041f3fe(HWND param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DAT_0047b57c;
  SendMessageA(param_1,param_2 & 0xffff,0,0);
  return iVar1 == DAT_0047b57c;
}


