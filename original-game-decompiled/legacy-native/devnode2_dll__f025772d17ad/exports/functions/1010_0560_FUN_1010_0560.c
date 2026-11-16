
/* ==== FUN_1010_0560 @ 1010:0560 ==== 
 * signature: undefined __cdecl16far FUN_1010_0560(void)
 * body: 1010:0560-1010:057a;1010:057c-1010:0590;1010:0592-1010:05a8;1010:05aa-1010:05cc
 */

undefined2 __cdecl16far FUN_1010_0560(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    uVar1 = FUN_1010_04ea(param_2);
  }
  else if (param_2 == 0) {
    FUN_1010_0546(param_1);
    uVar1 = 0;
  }
  else {
    uVar2 = 0xffff;
    LOCKSEGMENT();
    if (param_2 == 0) {
      param_2 = 1;
    }
    uVar1 = LOCALREALLOC(0x1030,0x62,param_2);
    UNLOCKSEGMENT(0x1030,0xffff,param_1,uVar2);
  }
  return uVar1;
}


