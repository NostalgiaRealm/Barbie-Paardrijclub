
/* ==== FUN_70041db0 @ 70041db0 ==== 
 * signature: int __cdecl FUN_70041db0(int param_1, uint param_2)
 * body: 70041db0-70041dd1
 */

int __cdecl FUN_70041db0(int param_1,uint param_2)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  if (param_2 < DVar1 - param_1) {
    return 0;
  }
  return (param_2 - DVar1) + param_1;
}


