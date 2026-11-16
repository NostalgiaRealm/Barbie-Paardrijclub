
/* ==== FUN_50034020 @ 50034020 ==== 
 * signature: undefined __cdecl FUN_50034020(int param_1, int param_2, int param_3)
 * body: 50034020-50034172
 */

void __cdecl FUN_50034020(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  uint local_e24;
  uint local_e20;
  uint local_e1c;
  uint local_e18;
  uint local_e14;
  float local_e10 [900];
  
  switch(*(undefined4 *)(param_1 + 0x2c)) {
  case 0:
    local_e1c = 0;
    break;
  case 1:
  case 2:
  case 3:
    local_e1c = 1;
  }
  local_e18 = FUN_5001c0a0(param_3);
  local_e24 = 0;
  if (local_e18 != 0) {
    local_e14 = 0xfffffffc;
    do {
      FUN_5001c0e0(param_3,local_e24,(int *)&local_e20,(int *)0x0,(int *)0x0,(uint *)0x0,(uint *)0x0
                  );
      uVar1 = 0;
      if (local_e20 != 0) {
        do {
          uVar4 = 100;
          if (local_e20 <= uVar1 + 100) {
            uVar4 = local_e20 - uVar1;
          }
          FUN_5001c180(param_3,local_e24,uVar1,uVar4,local_e10);
          pfVar3 = (float *)&stack0xfffff1cc;
          for (uVar2 = uVar4; uVar2 != 0; uVar2 = uVar2 - 1) {
            pfVar3 = pfVar3 + 9;
            FUN_50033cd0(param_1,param_2,pfVar3);
          }
          uVar2 = uVar1 + uVar4;
          FUN_5001bdf0(param_3,local_e24,uVar1,uVar4,local_e10);
          uVar1 = uVar2;
        } while (uVar2 < local_e20);
      }
      uVar1 = FUN_5001c1d0(param_3,local_e24);
      FUN_5001c000(param_3,local_e24,uVar1 & local_e14 | local_e1c);
      local_e24 = local_e24 + 1;
    } while (local_e24 < local_e18);
  }
  return;
}


