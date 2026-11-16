
/* ==== FUN_70032660 @ 70032660 ==== 
 * signature: uint __cdecl FUN_70032660(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 70032660-70032735
 */

uint __cdecl
FUN_70032660(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  LPCVOID pvVar1;
  uint uVar2;
  LONG LVar3;
  LPCVOID local_4;
  
  uVar2 = FUN_700317e0(0x148,param_3,param_4,&local_4);
  pvVar1 = local_4;
  if (-1 < (int)uVar2) {
    *(code **)((int)local_4 + 0x40) = FUN_70032880;
    *(code **)((int)local_4 + 0x44) = FUN_700328c0;
    *(code **)((int)local_4 + 0x48) = FUN_70032a00;
    *(code **)((int)local_4 + 0x5c) = FUN_70032d60;
    *(code **)((int)local_4 + 100) = FUN_70032a40;
    *(code **)((int)local_4 + 0x68) = FUN_70032be0;
    LVar3 = FUN_70033550(DAT_70036004,s_TapiSP_700360a0,(HLINEAPP)local_4,
                         (undefined4 *)((int)local_4 + 0x6c));
    if (LVar3 != 0) {
      FUN_70032880(local_4);
      return 0x887700fa;
    }
    if (param_1 != 0) {
      (**(code **)(**(int **)((int)local_4 + 0x3c) + 0x14))
                (*(int **)((int)local_4 + 0x3c),FUN_70032740,param_1,param_2,pvVar1);
    }
    *param_5 = local_4;
    uVar2 = 0;
  }
  return uVar2;
}


