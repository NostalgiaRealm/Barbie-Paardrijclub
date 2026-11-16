
/* ==== TWizardForm.LicenseAcceptedRadioClick @ 0045fc18 ==== 
 * signature: undefined __register TWizardForm.LicenseAcceptedRadioClick(int param_1)
 * body: 0045fc18-0045fc2e
 * note: Independently verified entry; input bytes unchanged. Evidence: TWizardForm.LicenseAcceptedRadioClick
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TWizardForm.LicenseAcceptedRadioClick */

void TWizardForm_LicenseAcceptedRadioClick(int param_1)

{
  if (*(char *)(param_1 + 0x2e8) == '\x01') {
    TForm_set_Enabled(*(int **)(param_1 + 0x1b0),'\x01');
  }
  return;
}


