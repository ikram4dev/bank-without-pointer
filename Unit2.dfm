object Form2: TForm2
  Left = 0
  Top = 0
  Caption = 'Form2'
  ClientHeight = 377
  ClientWidth = 490
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -11
  Font.Name = 'Tahoma'
  Font.Style = []
  OldCreateOrder = False
  PixelsPerInch = 96
  TextHeight = 13
  object Label1: TLabel
    Left = 56
    Top = 29
    Width = 26
    Height = 13
    Caption = 'name'
  end
  object Label2: TLabel
    Left = 312
    Top = 29
    Width = 25
    Height = 13
    Caption = 'solde'
  end
  object Label3: TLabel
    Left = 184
    Top = 157
    Width = 39
    Height = 13
    Caption = 'deposer'
  end
  object edName: TEdit
    Left = 56
    Top = 56
    Width = 121
    Height = 21
    TabOrder = 0
  end
  object edSolde: TEdit
    Left = 312
    Top = 56
    Width = 121
    Height = 21
    TabOrder = 1
  end
  object btDeposer: TButton
    Left = 48
    Top = 240
    Width = 75
    Height = 25
    Caption = 'deposer'
    TabOrder = 2
    OnClick = btDeposerClick
  end
  object btRetirer: TButton
    Left = 208
    Top = 240
    Width = 75
    Height = 25
    Caption = 'retirer'
    TabOrder = 3
    OnClick = btRetirerClick
  end
  object btAffiche: TButton
    Left = 358
    Top = 240
    Width = 75
    Height = 25
    Caption = 'affiche'
    TabOrder = 4
    OnClick = btAfficheClick
  end
  object edDeposer: TEdit
    Left = 184
    Top = 184
    Width = 121
    Height = 21
    TabOrder = 5
  end
  object btCreate: TButton
    Left = 208
    Top = 96
    Width = 75
    Height = 25
    Caption = 'create'
    TabOrder = 6
    OnClick = btCreateClick
  end
end
