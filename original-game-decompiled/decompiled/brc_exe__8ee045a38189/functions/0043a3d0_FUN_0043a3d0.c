
/* ==== FUN_0043a3d0 @ 0043a3d0 ==== 
 * signature: undefined __thiscall FUN_0043a3d0(void * this, char * param_1, byte * param_2)
 * body: 0043a3d0-0043aee4
 */

void __thiscall FUN_0043a3d0(void *this,char *param_1,byte *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = __strcmpi((char *)param_2,s_initAmbient_00805de8);
  if (iVar1 == 0) {
    if (*(short *)((int)this + 0x484) != 0) {
      FUN_004476e0(param_1,(byte *)s_fancy_00803b20,0,0x3ff00000);
    }
    FUN_00447630(param_1,(byte *)s_hAmbient_00805ddc,
                 (&PTR_s_ambientPal_00805868)[*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
    FUN_0043b680(this,1);
    FUN_0041dbd0(this,param_1,param_2);
    return;
  }
  iVar1 = __strcmpi((char *)param_2,s_initHMountRun_00805dcc);
  if (iVar1 == 0) {
    piVar2 = FUN_00434cd0(this,s_bMountRun_00804850);
    *(int **)((int)this + 0x448) = piVar2;
    piVar2 = FUN_00434cd0(this,(&PTR_s_palMountRun_00805878)
                               [*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
    *(int **)((int)this + 0x44c) = piVar2;
    *(undefined4 *)(*(int *)((int)this + 0x448) + 0x11c) = 10000;
    *(undefined4 *)(*(int *)((int)this + 0x44c) + 0x11c) = 10000;
    FUN_00447630(param_1,(byte *)s_hMountRun_00805dc0,
                 (&PTR_s_palMountRun_00805878)[*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
    if (*(short *)((int)this + 0x484) != 0) {
      piVar2 = FUN_00434cd0(this,s_fancyMountRun_00804840);
      *(int **)((int)this + 0x488) = piVar2;
      FUN_004476e0(param_1,(byte *)s_fancy_00803b20,0,0x3ff00000);
    }
    FUN_0043b680(this,0);
    FUN_0041dbd0(this,param_1,param_2);
    return;
  }
  iVar1 = __strcmpi((char *)param_2,s_initHLookLeft_00805db0);
  if (iVar1 == 0) {
    FUN_00447630(param_1,(byte *)s_hLookLeft_00805da4,
                 (&PTR_s_PalLookLeft_00805888)[*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
    if (*(short *)((int)this + 0x484) != 0) {
      FUN_004476e0(param_1,(byte *)s_fancy_00803b20,0,0x3ff00000);
      if (*(short *)((int)this + 0x484) != 0) {
        FUN_0041d020(this,s_fLookLeft_00805d98,(char *)0x0);
      }
    }
    FUN_0041d020(this,(&PTR_s_PalLookLeft_00805888)[*(int *)(*(int *)((int)this + 0x1b8) + 0x280)],
                 (char *)0x0);
    iVar1 = __strcmpi(param_1,s_LookLeft_00804cf8);
    if (iVar1 == 0) {
      FUN_0041d020(this,s_bLookLeft_00805d8c,(char *)0x0);
      FUN_0043b680(this,4);
      FUN_0041dbd0(this,param_1,param_2);
      return;
    }
    iVar1 = __strcmpi(param_1,s_ExcitedLook_00805d80);
    if (iVar1 == 0) {
      FUN_004476e0(param_1,(byte *)s_delay_00800378,0,0x407f4000);
      FUN_0041d020(this,s_bExcitedLook_00805d70,(char *)0x0);
      FUN_0043b680(this,5);
      FUN_0041dbd0(this,param_1,param_2);
      return;
    }
  }
  else {
    iVar1 = __strcmpi((char *)param_2,s_initHTurnLeft_00805d60);
    if (iVar1 == 0) {
      FUN_00447630(param_1,(byte *)s_hTurnLeft_00805d54,
                   (&PTR_s_PalTurnLeft_00805898)[*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
      if (*(short *)((int)this + 0x484) != 0) {
        FUN_004476e0(param_1,(byte *)s_fancy_00803b20,0,0x3ff00000);
      }
      FUN_0043b680(this,2);
      FUN_0041dbd0(this,param_1,param_2);
      return;
    }
    iVar1 = __strcmpi((char *)param_2,s_initHTurnRight_00805d44);
    if (iVar1 == 0) {
      FUN_00447630(param_1,(byte *)s_hTurnRight_00805d38,
                   (&PTR_s_PalTurnRight_008058a8)[*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
      if (*(short *)((int)this + 0x484) != 0) {
        FUN_004476e0(param_1,(byte *)s_fancy_00803b20,0,0x3ff00000);
      }
      FUN_0043b680(this,3);
      FUN_0041dbd0(this,param_1,param_2);
      return;
    }
    iVar1 = __strcmpi((char *)param_2,s_initHorseAmb_00805d28);
    if (iVar1 == 0) {
      piVar2 = FUN_00434cd0(this,(&PTR_s_GeneralAmbPal_008058b8)
                                 [*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
      *(int **)((int)this + 0x458) = piVar2;
      piVar2 = FUN_00434cd0(this,(&PTR_s_SubtleAmbPal_008058c8)
                                 [*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
      *(int **)((int)this + 0x45c) = piVar2;
      piVar2 = FUN_00434cd0(this,s_GeneralAmbSdl_00804f20);
      *(int **)((int)this + 0x460) = piVar2;
      piVar2 = FUN_00434cd0(this,s_SubtleAmbSdl_00804f10);
      *(int **)((int)this + 0x464) = piVar2;
      *(undefined4 *)(*(int *)((int)this + 0x458) + 0x11c) = 10000;
      *(undefined4 *)(*(int *)((int)this + 0x45c) + 0x11c) = 10000;
      *(undefined4 *)(*(int *)((int)this + 0x460) + 0x11c) = 10000;
      *(undefined4 *)(*(int *)((int)this + 0x464) + 0x11c) = 10000;
      if (*(short *)((int)this + 0x484) != 0) {
        piVar2 = FUN_0041d020(this,s_GeneralAmbFancy_00804f40,(char *)0x0);
        *(int **)((int)this + 0x48c) = piVar2;
        piVar2 = FUN_0041d020(this,s_SubtleAmbFancy_00804f30,(char *)0x0);
        *(int **)((int)this + 0x490) = piVar2;
        *(undefined4 *)(*(int *)((int)this + 0x48c) + 0x11c) = 10000;
        *(undefined4 *)(*(int *)((int)this + 0x490) + 0x11c) = 10000;
      }
      FUN_00447630(param_1,(byte *)s_generalHorseAmb_00805d18,
                   (&PTR_s_GeneralAmbPal_008058b8)[*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
      FUN_00447630(param_1,(byte *)s_subtleHorseAmb_00805d08,
                   (&PTR_s_SubtleAmbPal_008058c8)[*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
      if (*(short *)((int)this + 0x484) != 0) {
        FUN_004476e0(param_1,(byte *)s_fancy_00803b20,0,0x3ff00000);
      }
      FUN_0043b680(this,6);
      FUN_0041dbd0(this,param_1,param_2);
      return;
    }
    iVar1 = __strcmpi((char *)param_2,s_initLookLeft_00805cf8);
    if (iVar1 == 0) {
      FUN_0043b680(this,4);
      FUN_0041dbd0(this,param_1,param_2);
      return;
    }
    iVar1 = __strcmpi((char *)param_2,s_initM5Payoff_00805ce8);
    if (iVar1 == 0) {
      FUN_004476e0(param_1,(byte *)s_delay_00800378,0,0x40af4000);
      FUN_0041dbd0(this,param_1,param_2);
      return;
    }
    iVar1 = __strcmpi((char *)param_2,s_initPagerDelay_00805cd8);
    if (iVar1 == 0) {
      FUN_004476e0(param_1,(byte *)s_delay_00800378,SUB84((double)*(int *)((int)this + 0x7f4),0),
                   (int)((ulonglong)(double)*(int *)((int)this + 0x7f4) >> 0x20));
      FUN_0041dbd0(this,param_1,param_2);
      return;
    }
    iVar1 = __strcmpi((char *)param_2,s_PagerOKToGo_00805ccc);
    if (iVar1 == 0) {
      if (*(short *)((int)this + 0x17c) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0x3ff00000;
      }
      FUN_004476e0(param_1,(byte *)s_talking_00805cc4,0,uVar3);
      if (*(short *)((int)this + 0x7f8) != 0) {
        FUN_004476e0(param_1,&DAT_00805cbc,0,0x3ff00000);
        FUN_0041dbd0(this,param_1,param_2);
        return;
      }
      FUN_004476e0(param_1,&DAT_00805cbc,0,0);
      FUN_0041dbd0(this,param_1,param_2);
      return;
    }
    iVar1 = __strcmpi((char *)param_2,s_initTMoment2_00805cac);
    if (iVar1 == 0) {
      piVar2 = FUN_0041d020(this,s_bTMoment2_00805ca0,(char *)0x0);
      *(int **)((int)this + 0x478) = piVar2;
      (**(code **)(*piVar2 + 4))((float)piVar2[1] - 3.0,piVar2[2],piVar2[3]);
      piVar2 = FUN_0041d020(this,(&PTR_s_hTMoment2_Pal_008058d8)
                                 [*(int *)(*(int *)((int)this + 0x1b8) + 0x280)],(char *)0x0);
      *(int **)((int)this + 0x47c) = piVar2;
      piVar2 = FUN_0041d020(this,s_sTMoment2_00805c94,(char *)0x0);
      *(int **)((int)this + 0x480) = piVar2;
      if (*(short *)((int)this + 0x484) == 0) {
        *(undefined4 *)((int)this + 0x498) = 0;
      }
      else {
        piVar2 = FUN_0041d020(this,s_fTMoment2_00805c88,(char *)0x0);
        *(int **)((int)this + 0x498) = piVar2;
      }
      FUN_00447630(param_1,(byte *)s_hTMoment2_00805c7c,
                   (&PTR_s_hTMoment2_Pal_008058d8)[*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
      iVar1 = __strcmpi(param_1,s_FeedApple_00805688);
      if (iVar1 == 0) {
        FUN_00447630(param_1,(byte *)s_hEatApple_00805c70,
                     (&PTR_s_PalEatApple_008058e8)[*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
      }
      if (*(short *)((int)this + 0x484) != 0) {
        FUN_004476e0(param_1,(byte *)s_fancy_00803b20,0,0x3ff00000);
      }
      FUN_0043b680(this,10);
      FUN_0041dbd0(this,param_1,param_2);
      return;
    }
    iVar1 = __strcmpi((char *)param_2,s_hideHorseForSubtle_00805c5c);
    if (iVar1 == 0) {
      FUN_0043b680(this,6);
      FUN_0041dbd0(this,param_1,param_2);
      return;
    }
    iVar1 = __strcmpi((char *)param_2,s_hideHorseForGeneral_00805c48);
    if (iVar1 == 0) {
      FUN_0043b680(this,7);
      FUN_0041dbd0(this,param_1,param_2);
      return;
    }
    iVar1 = __strcmpi((char *)param_2,s_initWalk_008016b4);
    if (iVar1 == 0) {
      FUN_0043b680(this,8);
      FUN_004476e0(param_1,(byte *)s_cycles_008016ac,SUB84((double)*(int *)((int)this + 0x4a8),0),
                   (int)((ulonglong)(double)*(int *)((int)this + 0x4a8) >> 0x20));
      FUN_004476e0(param_1,(byte *)s_direction_008016a0,SUB84((double)*(int *)((int)this + 0x4ac),0)
                   ,(int)((ulonglong)(double)*(int *)((int)this + 0x4ac) >> 0x20));
      FUN_004476e0(param_1,(byte *)s_lastDirection_00801690,
                   SUB84((double)*(int *)((int)this + 0x4b0),0),
                   (int)((ulonglong)(double)*(int *)((int)this + 0x4b0) >> 0x20));
      FUN_0041dbd0(this,param_1,param_2);
      return;
    }
    iVar1 = __strcmpi((char *)param_2,s_initWalkAmb_00805c3c);
    if (iVar1 != 0) {
      iVar1 = __strcmpi((char *)param_2,s_moveLeft_00805c30);
      if (iVar1 != 0) {
        iVar1 = __strcmpi((char *)param_2,s_moveRight_00805c24);
        if (iVar1 == 0) {
          piVar2 = *(int **)((int)this + 0x450);
          (**(code **)(*piVar2 + 4))((float)piVar2[1] + 98.0,piVar2[2],piVar2[3]);
          FUN_0041dbd0(this,param_1,param_2);
          return;
        }
        iVar1 = __strcmpi((char *)param_2,s_moveCLeft_00805c18);
        if (iVar1 == 0) {
          piVar2 = *(int **)((int)this + 0x450);
          (**(code **)(*piVar2 + 4))((float)piVar2[1] - 132.0,piVar2[2],piVar2[3]);
          FUN_0041dbd0(this,param_1,param_2);
          return;
        }
        iVar1 = __strcmpi((char *)param_2,s_moveCRight_00805c0c);
        if (iVar1 == 0) {
          piVar2 = *(int **)((int)this + 0x450);
          (**(code **)(*piVar2 + 4))((float)piVar2[1] + 132.0,piVar2[2],piVar2[3]);
          FUN_0041dbd0(this,param_1,param_2);
          return;
        }
        iVar1 = __strcmpi((char *)param_2,s_resetLeft_00805c00);
        if (iVar1 != 0) {
          iVar1 = __strcmpi((char *)param_2,s_resetRight_00805bf4);
          if (iVar1 == 0) {
            piVar2 = *(int **)((int)this + 0x450);
            (**(code **)(*piVar2 + 4))((float)piVar2[1] + 34.0,piVar2[2],piVar2[3]);
            FUN_0041dbd0(this,param_1,param_2);
            return;
          }
          iVar1 = __strcmpi((char *)param_2,s_preload_getnext_00805be4);
          if (iVar1 == 0) {
            if (*(int *)((int)this + 0x3cc) != 0) {
              FUN_00447630(s_preload_00804828,(byte *)s_animName_00805bd8,
                           *(char **)(**(int **)((int)this + 0x3c8) + 8));
              piVar2 = (int *)**(int **)((int)this + 0x3c8);
              *(int *)piVar2[1] = *piVar2;
              *(int *)(*piVar2 + 4) = piVar2[1];
              *piVar2 = (int)DAT_0080a0fc;
              DAT_0080a0fc = piVar2;
              *(int *)((int)this + 0x3cc) = *(int *)((int)this + 0x3cc) + -1;
              FUN_0041dbd0(this,param_1,param_2);
              return;
            }
            FUN_00447630(s_preload_00804828,(byte *)s_animName_00805bd8,&DAT_008098d4);
          }
          goto LAB_0043aed1;
        }
      }
      piVar2 = *(int **)((int)this + 0x450);
      (**(code **)(*piVar2 + 4))((float)piVar2[1] - 66.0,piVar2[2],piVar2[3]);
      FUN_0041dbd0(this,param_1,param_2);
      return;
    }
    FUN_0043b680(this,9);
    piVar2 = FUN_00434cd0(this,s_barbie_ambients_00801680);
    iVar1 = *(int *)((int)this + 0x450);
    *(int **)((int)this + 0x470) = piVar2;
    if ((iVar1 == 0) || (*(int *)((int)this + 0x4b0) == 2)) {
      (**(code **)(*piVar2 + 4))(0xc3070000,0,0x43430000);
      FUN_0041dbd0(this,param_1,param_2);
      return;
    }
    if (piVar2 != (int *)0x0) {
      if (*(int *)((int)this + 0x4b0) == 0) {
        (**(code **)(*piVar2 + 4))(*(float *)(iVar1 + 4) - 66.0);
        FUN_0041dbd0(this,param_1,param_2);
        return;
      }
      (**(code **)(*piVar2 + 4))
                (*(float *)(iVar1 + 4) + 34.0,*(undefined4 *)(iVar1 + 8),
                 *(undefined4 *)(iVar1 + 0xc));
      FUN_0041dbd0(this,param_1,param_2);
      return;
    }
  }
LAB_0043aed1:
  FUN_0041dbd0(this,param_1,param_2);
  return;
}


