
/* ==== FUN_1048_02c4 @ 1048:02c4 ==== 
 * signature: undefined __stdcall16far FUN_1048_02c4(void)
 * body: 1048:02c4-1048:04b1
 */

undefined2 __stdcall16far
FUN_1048_02c4(undefined2 *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,
             undefined2 param_5,undefined4 param_6)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 local_d0 [2];
  long local_cc;
  undefined4 local_b0;
  undefined1 local_86 [40];
  undefined1 local_5e [40];
  undefined1 local_36 [40];
  long local_e;
  long local_a;
  undefined4 local_6;
  
  *param_3 = 0;
  *param_1 = 0;
  local_6 = FUN_1048_0182(param_6,local_d0);
  if (local_cc != 0) {
    local_a = 0;
    FUN_1048_0114(local_6,0x8f,0,0,0,&local_a);
    if (local_a == 0) {
      unaff_CS = 0x1070;
      Ordinal_217();
    }
    if (local_a != 0) {
      local_5e[0] = 0;
      local_36[0] = 0;
      local_e = 0x28;
      Ordinal_225(unaff_CS,&local_e);
      local_e = 0x28;
      FUN_1048_0062((int)local_cc,(int)((ulong)local_cc >> 0x10),0xb0,0x1058,0xa4,0x1058,1,0,
                    local_5e);
      iVar1 = _WSPRINTF(0x1070,local_86);
      local_e = (long)iVar1;
      Ordinal_226(0x1070,iVar1,iVar1 >> 0xf,local_86);
      FUN_1048_0090((int)local_cc,(int)((ulong)local_cc >> 0x10),0xb0,0x1058,0xa4,0x1058,1,0,0xbe,
                    0x1058,2,0,1,0);
      local_d0[0] = 0x4a;
      local_b0 = 0;
      FUN_1048_0114((int)local_6,(int)((ulong)local_6 >> 0x10),0x85,0,0,0,local_d0);
      *param_3 = local_b0._2_2_;
      *param_1 = (undefined2)local_b0;
      LSTRLEN(0x1070,local_5e);
      FUN_1048_0090((int)local_cc,(int)((ulong)local_cc >> 0x10),0xb0,0x1058,0xa4,0x1058,1,0,
                    local_5e);
      iVar1 = LSTRLEN(0x1070,local_36);
      Ordinal_226(0x1070,iVar1,iVar1 >> 0xf);
      Ordinal_220(0x1070,(int)local_a,(int)((ulong)local_a >> 0x10));
      return 1;
    }
  }
  return 0;
}


