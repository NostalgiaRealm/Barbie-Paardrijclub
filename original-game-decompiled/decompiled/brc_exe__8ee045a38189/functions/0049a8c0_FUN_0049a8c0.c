
/* ==== FUN_0049a8c0 @ 0049a8c0 ==== 
 * signature: undefined __cdecl FUN_0049a8c0(undefined4 * param_1, undefined4 * param_2, int param_3, ushort param_4, int param_5, int param_6, short param_7)
 * body: 0049a8c0-0049a9de
 */

void __cdecl
FUN_0049a8c0(undefined4 *param_1,undefined4 *param_2,int param_3,ushort param_4,int param_5,
            int param_6,short param_7)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_7 == 8) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      if (param_4 != 0) {
        uVar3 = (uint)param_4;
        do {
          *(undefined1 *)param_2 = *(undefined1 *)param_1;
          param_2 = (undefined4 *)((int)param_2 + 1);
          param_1 = (undefined4 *)((int)param_1 + 1);
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      param_1 = (undefined4 *)((int)param_1 + param_5);
      param_2 = (undefined4 *)((int)param_2 + param_6);
    }
  }
  else if (param_7 == 0x10) {
    if (param_3 != 0) {
      do {
        if (param_4 != 0) {
          uVar3 = (uint)param_4;
          do {
            uVar1 = *(undefined2 *)param_1;
            param_1 = (undefined4 *)((int)param_1 + 2);
            *(undefined2 *)param_2 = uVar1;
            param_2 = (undefined4 *)((int)param_2 + 2);
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
        param_1 = (undefined4 *)((int)param_1 + param_5);
        param_2 = (undefined4 *)((int)param_2 + param_6);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      return;
    }
  }
  else if ((param_7 == 0x20) && (param_3 != 0)) {
    do {
      if (param_4 != 0) {
        uVar3 = (uint)param_4;
        do {
          uVar2 = *param_1;
          param_1 = param_1 + 1;
          *param_2 = uVar2;
          param_2 = param_2 + 1;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      param_1 = (undefined4 *)((int)param_1 + param_5);
      param_2 = (undefined4 *)((int)param_2 + param_6);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    return;
  }
  return;
}


