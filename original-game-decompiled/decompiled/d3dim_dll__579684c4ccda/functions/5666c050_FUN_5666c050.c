
/* ==== FUN_5666c050 @ 5666c050 ==== 
 * signature: int __cdecl FUN_5666c050(int param_1)
 * body: 5666c050-5666c0cc
 */

int __cdecl FUN_5666c050(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x54c);
  if (*(int *)(param_1 + 0x5c) == 0) {
    return -0x7789fcfb;
  }
  iVar2 = (**(code **)(iVar1 + 0x24))
                    (*(undefined4 *)(iVar1 + 0x28),4,*(undefined4 *)(param_1 + 0x2c),param_1 + 0x30)
  ;
  if (iVar2 == 0) {
    iVar2 = (**(code **)(iVar1 + 0x17c))
                      (*(undefined4 *)(iVar1 + 0x180),0x2f,0,*(undefined4 *)(param_1 + 100));
    if (iVar2 == 0) {
      iVar2 = (**(code **)(iVar1 + 0x184))
                        (*(undefined4 *)(iVar1 + 0x188),0x30,0,*(undefined4 *)(param_1 + 0x6c));
      if (iVar2 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x40) = *(undefined4 *)(param_1 + 0x2c);
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


