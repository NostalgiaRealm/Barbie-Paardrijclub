
/* ==== FUN_5001f590 @ 5001f590 ==== 
 * signature: undefined __cdecl FUN_5001f590(int * param_1, undefined4 param_2)
 * body: 5001f590-5001f7f2
 */

void __cdecl FUN_5001f590(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x50))(param_1,param_2,s_Vector_5004f498,&DAT_5004b4e0);
  (**(code **)(*param_1 + 0x60))
            (param_1,param_2,0,s_FLOAT_5004f48c,&DAT_5004f484,0,s_FLOAT_5004f48c,&DAT_5004f488,0,
             s_FLOAT_5004f48c,&DAT_5004f494,0xffffffff);
  (**(code **)(*param_1 + 0x58))(param_1,param_2);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  (**(code **)(*param_1 + 0x50))(param_1,param_2,s_Coords2d_5004f478,&DAT_5004b570);
  (**(code **)(*param_1 + 0x60))
            (param_1,param_2,0,s_FLOAT_5004f48c,&DAT_5004f470,0,s_FLOAT_5004f48c,&DAT_5004f474,
             0xffffffff);
  (**(code **)(*param_1 + 0x58))(param_1,param_2);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  (**(code **)(*param_1 + 0x50))(param_1,param_2,s_Matrix4x4_5004f464,&DAT_5004b580);
  (**(code **)(*param_1 + 0x60))
            (param_1,param_2,1,s_FLOAT_5004f48c,s_matrix_5004f45c,2,0x10,0xffffffff,0xffffffff);
  (**(code **)(*param_1 + 0x58))(param_1,param_2);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  (**(code **)(*param_1 + 0x50))(param_1,param_2,s_ColorRGBA_5004f450,&DAT_5004b620);
  (**(code **)(*param_1 + 0x60))
            (param_1,param_2,0,s_FLOAT_5004f48c,&DAT_5004f434,0,s_FLOAT_5004f48c,s_green_5004f438,0,
             s_FLOAT_5004f48c,&DAT_5004f440,0,s_FLOAT_5004f48c,s_alpha_5004f448,0xffffffff);
  (**(code **)(*param_1 + 0x58))(param_1,param_2);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  (**(code **)(*param_1 + 0x50))(param_1,param_2,s_ColorRGB_5004f428,&DAT_5004b630);
  (**(code **)(*param_1 + 0x60))
            (param_1,param_2,0,s_FLOAT_5004f48c,&DAT_5004f434,0,s_FLOAT_5004f48c,s_green_5004f438,0,
             s_FLOAT_5004f48c,&DAT_5004f440,0xffffffff);
  (**(code **)(*param_1 + 0x58))(param_1,param_2);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  (**(code **)(*param_1 + 0x50))(param_1,param_2,s_IndexedColor_5004f418,&DAT_5004b670);
  (**(code **)(*param_1 + 0x60))
            (param_1,param_2,0,s_DWORD_5004f3cc,s_index_5004f404,0,s_ColorRGBA_5004f450,
             s_indexColor_5004f40c,0xffffffff);
  (**(code **)(*param_1 + 0x58))(param_1,param_2);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  (**(code **)(*param_1 + 0x50))(param_1,param_2,s_Boolean_5004f3fc,&DAT_5004b6a0);
  (**(code **)(*param_1 + 0x60))(param_1,param_2,0,&DAT_5004f3bc,s_truefalse_5004f3f0,0xffffffff);
  (**(code **)(*param_1 + 0x58))(param_1,param_2);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  (**(code **)(*param_1 + 0x50))(param_1,param_2,s_Boolean2d_5004f3e4,&DAT_5004b6c0);
  (**(code **)(*param_1 + 0x60))
            (param_1,param_2,0,s_Boolean_5004f3fc,&DAT_5004f470,0,s_Boolean_5004f3fc,&DAT_5004f474,
             0xffffffff);
  (**(code **)(*param_1 + 0x58))(param_1,param_2);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  return;
}


