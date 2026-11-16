
/* ==== TWizardForm.LicenseNotAcceptedRadioClick @ 0045fc30 ==== 
 * signature: undefined __register TWizardForm.LicenseNotAcceptedRadioClick(int param_1)
 * body: 0045fc30-0045fc46
 * note: Name source: TWizardForm.LicenseNotAcceptedRadioClick
 */

/* Name source: TWizardForm.LicenseNotAcceptedRadioClick */

void TWizardForm_LicenseNotAcceptedRadioClick(int param_1)

{
  if (*(char *)(param_1 + 0x2e8) == '\x01') {
    TForm_set_Enabled(*(int **)(param_1 + 0x1b0),'\0');
  }
  return;
}


