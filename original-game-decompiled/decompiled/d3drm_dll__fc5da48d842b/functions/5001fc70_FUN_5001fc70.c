
/* ==== FUN_5001fc70 @ 5001fc70 ==== 
 * signature: undefined4 __cdecl FUN_5001fc70(int * param_1, float param_2, int param_3, uint param_4)
 * body: 5001fc70-5001ff88
 */

undefined4 __cdecl FUN_5001fc70(int *param_1,float param_2,int param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  int iVar3;
  undefined4 *local_30;
  undefined4 *local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c [3];
  
  local_30 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  local_28 = (int *)0x0;
  local_20 = (int *)0x0;
  local_24 = 0;
  local_18 = 0;
  local_14 = 0;
  local_1c = 0;
  local_c[2] = 0;
  local_c[1] = 0;
  local_10 = 0x32;
  uVar1 = FUN_50018160(param_3,&local_24,(undefined4 *)0x0,&local_18,(undefined4 *)0x0,&local_14,
                       (int *)0x0);
  if (uVar1 == 0) {
    uVar1 = FUN_50010e20((int *)&local_30,local_24 * 0xc);
    if (uVar1 == 0) {
      uVar1 = FUN_50010e20((int *)&local_2c,local_18 * 0xc);
      if (uVar1 == 0) {
        uVar1 = FUN_50010e20((int *)&local_20,local_14 << 2);
        if (uVar1 == 0) {
          uVar1 = FUN_50018160(param_3,&local_24,local_30,&local_18,local_2c,&local_14,local_20);
          if (uVar1 == 0) {
            if (local_24 < 3) {
              FUN_50010ea0((int)local_30);
              FUN_50010ea0((int)local_2c);
              FUN_50010ea0((int)local_20);
              uVar2 = FUN_500134a0(0x88760316);
              return uVar2;
            }
            uVar1 = FUN_50019f50(param_3,&local_1c,(int *)&local_28);
            if (uVar1 != 0) {
              FUN_50010ea0((int)local_30);
              FUN_50010ea0((int)local_2c);
              FUN_50010ea0((int)local_20);
              uVar2 = FUN_50013490();
              return uVar2;
            }
            uVar1 = FUN_50010e20(local_c,local_10 << 6);
            if (uVar1 != 0) {
              FUN_50010ea0((int)local_30);
              FUN_50010ea0((int)local_2c);
              FUN_50010ea0((int)local_20);
              uVar2 = FUN_50013490();
              return uVar2;
            }
            if ((param_4 & 4) != 0) {
              FUN_50020450(local_c[0],&local_10,local_28,local_1c,local_c + 2);
            }
            uVar2 = FUN_50014140(param_3);
            iVar3 = 0;
            (**(code **)(*param_1 + 100))(param_1,param_2,&DAT_5004dec4,uVar2);
            FUN_5001ff90(param_1,param_2);
            FUN_50010ea0(iVar3);
            FUN_50020020(param_1,(int)param_2);
            uVar1 = FUN_50017f60(param_3);
            if (uVar1 == 1) {
              FUN_50020aa0(param_1,param_2);
            }
            if ((param_4 & 4) != 0) {
              FUN_500206f0(param_1,param_2);
            }
            if ((local_c[2] & 1U) != 0) {
              FUN_50020130(param_1,(int)param_2);
            }
            if ((local_c[2] & 0x20U) != 0) {
              FUN_50020370(param_1,(uint)param_2);
            }
            FUN_50010ea0(unaff_EBX);
            FUN_50010ea0(unaff_EBP);
            FUN_50010ea0((int)local_20);
            FUN_50010ea0(unaff_EDI);
            if ((local_c[2] & 2U) != 0) {
              FUN_500202c0(param_1,param_2);
            }
            (**(code **)(*param_1 + 0x68))(param_1,param_2);
            return 0;
          }
        }
      }
    }
  }
  FUN_50010ea0((int)local_30);
  FUN_50010ea0((int)local_2c);
  FUN_50010ea0((int)local_20);
  uVar2 = FUN_50013490();
  return uVar2;
}


