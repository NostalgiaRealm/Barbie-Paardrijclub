
/* ==== FUN_5001c570 @ 5001c570 ==== 
 * signature: undefined4 __cdecl FUN_5001c570(int * param_1, uint param_2, int * param_3, undefined4 param_4, undefined4 param_5, uint param_6, undefined * param_7, undefined4 param_8, undefined4 param_9, int param_10, undefined4 param_11, undefined4 param_12, undefined4 param_13, undefined4 * param_14)
 * body: 5001c570-5001c5e3
 */

undefined4 __cdecl
FUN_5001c570(int *param_1,uint param_2,int *param_3,undefined4 param_4,undefined4 param_5,
            uint param_6,undefined *param_7,undefined4 param_8,undefined4 param_9,int param_10,
            undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 *param_14)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_5001c5f0(param_3,param_2,(int *)0x0,param_1,param_12,param_9,param_10);
  if (uVar1 == 0) {
    return 0x88760314;
  }
  puVar2 = FUN_500040e0(uVar1,&DAT_5004b170,0,&DAT_5004b2e0);
  (*(code *)param_7)(puVar2,&DAT_5004b2e0,param_8);
  if ((param_6 & 0x80) != 0) {
    *param_14 = 1;
  }
  return 0;
}


