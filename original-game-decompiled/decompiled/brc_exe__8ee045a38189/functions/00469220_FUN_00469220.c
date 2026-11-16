
/* ==== FUN_00469220 @ 00469220 ==== 
 * signature: uint __fastcall FUN_00469220(uint param_1)
 * body: 00469220-00469251
 */

uint __fastcall FUN_00469220(uint param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x48);
  while( true ) {
    if (iVar1 != 0) {
      return param_1 & 0xffff0000;
    }
    param_1 = *(uint *)(param_1 + 0x40);
    if (param_1 == 0) break;
    iVar1 = *(int *)(param_1 + 0x48);
  }
  return 1;
}


