
/* ==== FUN_5001fb90 @ 5001fb90 ==== 
 * signature: undefined __cdecl FUN_5001fb90(int * param_1, undefined4 param_2)
 * body: 5001fb90-5001fc27
 */

void __cdecl FUN_5001fb90(int *param_1,undefined4 param_2)

{
  undefined4 uStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  uStack_20 = 0;
  pcStack_24 = s_Header_5004f3dc;
  uStack_28 = param_2;
  piStack_2c = param_1;
  uStack_30 = 0x5001fbce;
  (**(code **)(*param_1 + 100))();
  puStack_3c = &uStack_20;
  uStack_30 = 1;
  uStack_34 = 3;
  uStack_38 = 1;
  uStack_40 = param_2;
  piStack_44 = param_1;
  uStack_48 = 0x5001fbe0;
  (**(code **)(*param_1 + 0x6c))();
  uStack_48 = 1;
  uStack_4c = 2;
  uStack_50 = param_2;
  piStack_54 = param_1;
  uStack_58 = 0x5001fbeb;
  (**(code **)(*param_1 + 0x7c))();
  ppiStack_64 = &piStack_44;
  uStack_58 = 1;
  uStack_5c = 3;
  uStack_60 = 1;
  uStack_68 = param_2;
  (**(code **)(*param_1 + 0x6c))(param_1);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  (**(code **)(*param_1 + 0x6c))(param_1,param_2,&uStack_68,1,3,1);
  (**(code **)(*param_1 + 0x68))(param_1,param_2);
  return;
}


