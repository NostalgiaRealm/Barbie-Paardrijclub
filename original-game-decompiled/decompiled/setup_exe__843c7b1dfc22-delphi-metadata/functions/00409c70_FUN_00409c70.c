
/* ==== FUN_00409c70 @ 00409c70 ==== 
 * signature: undefined4 * __register FUN_00409c70(undefined1 param_1, undefined1 param_2, undefined4 param_3, int param_4, undefined4 param_5)
 * body: 00409c70-00409cd1
 */

undefined4 *
FUN_00409c70(undefined1 param_1,undefined1 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(param_4 + 0x20))(*(undefined4 *)(param_4 + 0x28),1,0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 4) = param_1;
    *(undefined1 *)((int)puVar1 + 0x11) = param_2;
    puVar1[5] = param_3;
    puVar1[6] = param_5;
  }
  return puVar1;
}


