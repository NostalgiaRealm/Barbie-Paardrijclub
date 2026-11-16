
/* ==== FUN_1008_0c22 @ 1008:0c22 ==== 
 * signature: undefined __cdecl16far FUN_1008_0c22(void)
 * body: 1008:0c22-1008:0cc0
 */

undefined2 __cdecl16far FUN_1008_0c22(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  long lVar2;
  long *plVar3;
  undefined4 local_a;
  long local_6;
  
  uVar1 = 0;
  local_a = 0;
  plVar3 = &local_6;
  lVar2 = Ordinal_217();
  if (lVar2 == 0) {
    local_a = 0x104;
    lVar2 = Ordinal_225(0x1030,&local_a);
    if (lVar2 == 0) {
      _WSPRINTF(0x1030,0x57fe,0x1020,0xce,0x1018,0xa6,0x1018,0x5902,0x1020,plVar3);
      lVar2 = Ordinal_217(0x1030,param_3,0x57fe,0x1020,2,0x8000);
      if (lVar2 == 0) {
        uVar1 = 1;
      }
    }
  }
  if (local_6 != 0) {
    Ordinal_220(0x1030,(int)local_6,(int)((ulong)local_6 >> 0x10));
  }
  return uVar1;
}


