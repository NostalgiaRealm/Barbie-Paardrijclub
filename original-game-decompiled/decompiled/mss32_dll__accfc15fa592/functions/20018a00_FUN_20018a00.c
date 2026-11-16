
/* ==== FUN_20018a00 @ 20018a00 ==== 
 * signature: uint __fastcall FUN_20018a00(int * param_1)
 * body: 20018a00-20018aef
 */

uint __fastcall FUN_20018a00(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0xffffffff;
  if (((param_1[0xb] != 0) || (param_1[0x21] == 1)) && (param_1[0x24] == 1)) {
    if (param_1[0x1e] != 0) {
      _AIL_set_sample_address_12(*param_1,param_1[2],param_1[0xb]);
      _AIL_start_sample_4(*param_1);
      param_1[0x20] = 4;
      param_1[0x19] = 1;
      return 0xffffffff;
    }
    uVar2 = _AIL_sample_buffer_ready_4(*param_1);
    if (uVar2 != 0xffffffff) {
      _AIL_load_sample_buffer_16(*param_1,uVar2,param_1[param_1[10] + 2],param_1[0xb]);
      param_1[0x18] = param_1[0x18] + param_1[0xb];
      param_1[0x19] = 1;
      if ((param_1[0x21] == 1) && (param_1[0xb] == 0)) {
        param_1[0x21] = 2;
        if ((code *)param_1[0x25] != (code *)0x0) {
          (*(code *)param_1[0x25])(param_1);
        }
      }
      param_1[10] = param_1[0xc];
      param_1[0xc] = param_1[0xe];
      iVar1 = param_1[0xe] + 1;
      param_1[0xe] = iVar1;
      if (iVar1 == 3) {
        param_1[0xe] = 0;
      }
      param_1[0xb] = param_1[0xd];
      param_1[0xd] = param_1[0xf];
      param_1[0xf] = 0;
    }
  }
  return uVar2;
}


