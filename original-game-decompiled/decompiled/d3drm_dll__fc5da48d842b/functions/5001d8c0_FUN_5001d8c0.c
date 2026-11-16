
/* ==== FUN_5001d8c0 @ 5001d8c0 ==== 
 * signature: undefined4 __cdecl FUN_5001d8c0(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, uint param_6, undefined * param_7, undefined4 param_8, int param_9, int param_10, undefined4 param_11, undefined4 param_12, undefined4 param_13, undefined4 * param_14)
 * body: 5001d8c0-5001d97d
 */

undefined4 __cdecl
FUN_5001d8c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,uint param_6,undefined *param_7,undefined4 param_8,int param_9,
            int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 *param_14)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (DAT_5004f360 == 0) {
    uVar2 = FUN_5001c870(param_3,param_2,param_1,param_12,param_9,param_10);
    if (uVar2 == 0) {
      return 0x88760314;
    }
    puVar3 = FUN_500040e0(uVar2,&DAT_5004b190,0,&DAT_5004b320);
    (*(code *)param_7)(puVar3,&DAT_5004b320,param_8);
  }
  else {
    iVar1 = FUN_5001c910(param_3,param_2,param_1,DAT_50051714,param_12,param_9,param_10);
    if (iVar1 == 0) {
      return 0x88760314;
    }
    DAT_5004f360 = 0;
  }
  if ((param_6 & 0x80) != 0) {
    *param_14 = 1;
  }
  return 0;
}


