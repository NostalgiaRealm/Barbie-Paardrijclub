
/* ==== FUN_0043e890 @ 0043e890 ==== 
 * signature: undefined __thiscall FUN_0043e890(void * this, char * param_1, byte * param_2)
 * body: 0043e890-0043e940
 */

void __thiscall FUN_0043e890(void *this,char *param_1,byte *param_2)

{
  short sVar1;
  int iVar2;
  
  iVar2 = __strcmpi((char *)param_2,s_initAmbient_00805de8);
  if (iVar2 == 0) {
    FUN_00447630(param_1,(byte *)s_hAmbient_00805ddc,
                 (&PTR_s_ambientPal_00805868)[*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
    sVar1 = *(short *)((int)this + 0x202);
  }
  else {
    iVar2 = __strcmpi((char *)param_2,s_initHMountRun_00805dcc);
    if (iVar2 != 0) goto LAB_0043e92d;
    FUN_00447630(param_1,(byte *)s_hMountRun_00805dc0,
                 (&PTR_s_palMountRun_00805878)[*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
    sVar1 = *(short *)((int)this + 0x202);
  }
  if (sVar1 != 0) {
    FUN_004476e0(param_1,(byte *)s_fancy_00803b20,0,0x3ff00000);
  }
LAB_0043e92d:
  FUN_0041dbd0(this,param_1,param_2);
  return;
}


