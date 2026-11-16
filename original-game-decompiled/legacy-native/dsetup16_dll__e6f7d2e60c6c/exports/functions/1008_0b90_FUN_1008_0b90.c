
/* ==== FUN_1008_0b90 @ 1008:0b90 ==== 
 * signature: undefined __cdecl16far FUN_1008_0b90(void)
 * body: 1008:0b90-1008:0c18;1008:0c1a-1008:0c20
 */

undefined2 __cdecl16far
FUN_1008_0b90(undefined2 param_1,undefined2 param_2,undefined1 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = param_4;
  GETWINDOWSDIRECTORY(unaff_CS,0x104,param_3);
  uVar3 = param_4;
  LSTRCAT(0x1030,0x8c,0x1018,param_3);
  uVar2 = param_4;
  LSTRCAT(0x1030,param_1,param_2,param_3);
  iVar1 = FUN_1000_070e(0x1030,param_3,param_4,0,uVar2,uVar3,uVar4);
  if (iVar1 == -1) {
    uVar4 = param_4;
    GETWINDOWSDIRECTORY(0x1000,0x104,param_3);
    uVar3 = param_4;
    LSTRCAT(0x1030,0x92,0x1018,param_3);
    uVar2 = param_4;
    LSTRCAT(0x1030,param_1,param_2,param_3);
    iVar1 = FUN_1000_070e(0x1030,param_3,param_4,0,uVar2,uVar3,uVar4);
    if (iVar1 == -1) {
      *param_3 = 0;
      return 0;
    }
  }
  return 1;
}


