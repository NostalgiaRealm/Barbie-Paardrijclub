
/* ==== FUN_1008_2304 @ 1008:2304 ==== 
 * signature: undefined __cdecl16far FUN_1008_2304(void)
 * body: 1008:2304-1008:236c
 */

undefined2 __cdecl16far
FUN_1008_2304(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_106 [260];
  
  GETWINDOWSDIRECTORY(unaff_CS,0x104,local_106);
  LSTRCAT(0x1030,0x1a0,0x1018,local_106);
  iVar1 = FUN_1008_226a(local_106);
  if (iVar1 != 0) {
    WRITEPRIVATEPROFILESTRING(0x1030,local_106,unaff_SS,0,param_3,param_4,0x1ae);
    return 1;
  }
  return 0;
}


