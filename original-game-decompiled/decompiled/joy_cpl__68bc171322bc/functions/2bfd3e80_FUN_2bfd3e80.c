
/* ==== FUN_2bfd3e80 @ 2bfd3e80 ==== 
 * signature: undefined4 __stdcall FUN_2bfd3e80(HWND param_1, uint param_2, HWND param_3, int param_4)
 * body: 2bfd3e80-2bfd3f67
 */

undefined4 FUN_2bfd3e80(HWND param_1,uint param_2,HWND param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_2 < 0x4f) {
    if (param_2 == 0x4e) {
      uVar1 = FUN_2bfd4610(param_1,(int)param_3,param_4);
      return uVar1;
    }
    if (param_2 == 2) {
      FUN_2bfd4960();
      return 1;
    }
  }
  else {
    switch(param_2) {
    case 0x53:
      FUN_2bfd4aa0(param_4);
      return 1;
    case 0x7b:
      FUN_2bfd4b00(param_3);
      return 1;
    case 0x110:
      uVar1 = FUN_2bfd4050(param_1);
      return uVar1;
    case 0x111:
      FUN_2bfd44d0(param_1,(uint)param_3 & 0xffff);
      return 1;
    case 0x113:
      FUN_2bfd42d0(param_1);
      return 0;
    }
  }
  return 0;
}


