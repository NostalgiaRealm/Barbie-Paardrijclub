
/* ==== FUN_1020_0aea @ 1020:0aea ==== 
 * signature: undefined __cdecl16far FUN_1020_0aea(void)
 * body: 1020:0aea-1020:0b59
 */

undefined2 __cdecl16far FUN_1020_0aea(int param_1)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  local_4 = 0;
  uVar1 = 0x5e;
  SYSTEMPARAMETERSINFO(unaff_CS,0,&local_4,unaff_SS,0);
  if (param_1 != 0) {
    uVar2 = 0x5d;
    SYSTEMPARAMETERSINFO(0x1070,0,0,0,2);
    FUN_1020_0884(3,1,uVar2,uVar1);
    uVar1 = 0x5d;
    SYSTEMPARAMETERSINFO(0x1070,0,0,0,local_4);
    FUN_1020_0884(3,0,uVar1);
    return 1;
  }
  SYSTEMPARAMETERSINFO(0x1070,0,0,0,local_4);
  return 1;
}


