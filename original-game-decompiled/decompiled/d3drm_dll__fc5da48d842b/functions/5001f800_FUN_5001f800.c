
/* ==== FUN_5001f800 @ 5001f800 ==== 
 * signature: undefined __cdecl FUN_5001f800(int * param_1, undefined4 param_2)
 * body: 5001f800-5001f8ed
 */

void __cdecl FUN_5001f800(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x50))(param_1,param_2,s_MaterialWrap_5004f504,&DAT_5004b690);
  (**(code **)(*param_1 + 0x60))
            (param_1,param_2,0,s_Boolean_5004f3fc,&DAT_5004f470,0,s_Boolean_5004f3fc,&DAT_5004f474,
             0xffffffff);
  (**(code **)(*param_1 + 0x58))(param_1,param_2);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  (**(code **)(*param_1 + 0x50))(param_1,param_2,s_TextureFilename_5004f4f4,&DAT_5004b650);
  (**(code **)(*param_1 + 0x60))(param_1,param_2,0,s_STRING_5004f4e0,s_filename_5004f4e8,0xffffffff)
  ;
  (**(code **)(*param_1 + 0x58))(param_1,param_2);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  (**(code **)(*param_1 + 0x50))(param_1,param_2,s_Material_5004f4d4,&DAT_5004b500);
  (**(code **)(*param_1 + 0x60))
            (param_1,param_2,0,s_ColorRGBA_5004f450,s_faceColor_5004f4a0,0,s_FLOAT_5004f48c,
             s_power_5004f4ac,0,s_ColorRGB_5004f428,s_specularColor_5004f4b4,0,s_ColorRGB_5004f428,
             s_emissiveColor_5004f4c4,0xffffffff);
  (**(code **)(*param_1 + 0x54))(param_1,param_2);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  return;
}


