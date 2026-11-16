
/* ==== FUN_00402de0 @ 00402de0 ==== 
 * signature: undefined __cdecl FUN_00402de0(HWND param_1, UINT param_2, LRESULT * param_3)
 * body: 00402de0-00402e6e
 */

void __cdecl FUN_00402de0(HWND param_1,UINT param_2,LRESULT *param_3)

{
  int iVar1;
  LRESULT LVar2;
  LRESULT *pLVar3;
  LRESULT local_130 [6];
  CHAR *local_118;
  CHAR local_100 [256];
  
  iVar1 = LoadStringA(DAT_00407370,param_2,local_100,0xff);
  if ((iVar1 != 0) && (param_3 != (LRESULT *)0x0)) {
    *param_3 = 0;
    pLVar3 = local_130;
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pLVar3 = 0;
      pLVar3 = pLVar3 + 1;
    }
    local_118 = local_100;
    local_130[0] = 0;
    local_130[1] = *param_3;
    local_130[2] = 1;
    LVar2 = SendDlgItemMessageA(param_1,1000,0x1100,0,(LPARAM)local_130);
    *param_3 = LVar2;
  }
  return;
}


