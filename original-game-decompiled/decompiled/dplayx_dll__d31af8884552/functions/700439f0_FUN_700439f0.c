
/* ==== FUN_700439f0 @ 700439f0 ==== 
 * signature: undefined4 __cdecl FUN_700439f0(int param_1, undefined4 * param_2, UINT_PTR * param_3)
 * body: 700439f0-70043a50
 */

undefined4 __cdecl FUN_700439f0(int param_1,undefined4 *param_2,UINT_PTR *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_700569b0(param_1,(undefined4 *)&DAT_70066330,(undefined4 *)&DAT_700662f0,
               (undefined4 *)&DAT_700673c4,1,(undefined4 *)*param_2,param_3);
  puVar1 = (undefined4 *)FUN_70057b90(*param_3);
  *param_2 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  uVar2 = FUN_700569b0(param_1,(undefined4 *)&DAT_70066330,(undefined4 *)&DAT_700662f0,
                       (undefined4 *)&DAT_700673c4,1,puVar1,param_3);
  return uVar2;
}


