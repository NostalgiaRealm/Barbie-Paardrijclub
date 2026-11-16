
/* ==== FUN_58886890 @ 58886890 ==== 
 * signature: undefined4 __stdcall FUN_58886890(void)
 * body: 58886890-588869aa
 */

undefined4 FUN_58886890(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 local_20;
  undefined1 local_1c;
  undefined1 local_18;
  undefined1 local_14;
  undefined1 local_10;
  undefined1 local_c;
  undefined1 local_8;
  undefined1 local_4;
  
  uVar4 = 0xff;
  puVar5 = &DAT_5889beb8;
  while( true ) {
    uVar1 = FUN_58885340(DAT_58898088);
    if ((uVar1 == 0xffffffff) || (uVar1 == 0x3e)) break;
    if (uVar1 != 0x2d) {
      if (DAT_588984ec < 2) {
        uVar2 = *(ushort *)(PTR_DAT_588982e0 + uVar1 * 2) & 0x80;
      }
      else {
        uVar2 = FUN_5888c420(uVar1,0x80);
      }
      if (uVar2 == 0) break;
    }
    *puVar5 = (char)uVar1;
    puVar5 = puVar5 + 1;
  }
  *puVar5 = 0;
  if (uVar1 == 0x3e) {
    iVar3 = FUN_5888c3d0(&DAT_5889beb8,(byte *)s__8x__4x__4x__2x_2x__2x_2x_2x_2x__588980a0);
    if (iVar3 == 0xb) {
      DAT_5889e8d8 = local_20;
      DAT_5889e8d9 = local_1c;
      DAT_5889e8da = local_18;
      DAT_5889e8db = local_14;
      uVar4 = 5;
      DAT_5889e8dc._0_1_ = local_10;
      DAT_5889e8dc._1_1_ = local_c;
      DAT_5889e8dc._2_1_ = local_8;
      DAT_5889e8dc._3_1_ = local_4;
    }
  }
  return uVar4;
}


