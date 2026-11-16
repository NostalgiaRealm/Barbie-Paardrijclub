
/* ==== FUN_2bfd27c0 @ 2bfd27c0 ==== 
 * signature: undefined4 __stdcall FUN_2bfd27c0(HWND param_1, uint param_2, HWND param_3, int param_4)
 * body: 2bfd27c0-2bfd28a7
 */

undefined4 FUN_2bfd27c0(HWND param_1,uint param_2,HWND param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_2 < 0x4f) {
    if (param_2 == 0x4e) {
      uVar1 = FUN_2bfd2d30(param_1,param_3,param_4);
      return uVar1;
    }
    if (param_2 == 2) {
      FUN_2bfd2dc0();
      return 1;
    }
  }
  else {
    switch(param_2) {
    case 0x53:
      FUN_2bfd2dd0(param_4);
      return 1;
    case 0x7b:
      FUN_2bfd2e30(param_3);
      return 1;
    case 0x110:
      uVar1 = FUN_2bfd2990(param_1);
      return uVar1;
    case 0x111:
      FUN_2bfd2b30(param_1,(uint)param_3 & 0xffff,param_4,(uint)param_3 >> 0x10);
      return 1;
    case 0x113:
      FUN_2bfd29c0();
      return 0;
    }
  }
  return 0;
}


