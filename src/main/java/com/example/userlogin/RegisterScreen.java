package com.example.userlogin;

import javafx.application.Application;
import javafx.geometry.Pos;
import javafx.scene.Scene;
import javafx.scene.control.Button;
import javafx.scene.control.Label;
import javafx.scene.control.TextField;
import javafx.scene.layout.HBox;
import javafx.scene.layout.StackPane;
import javafx.scene.layout.VBox;
import javafx.stage.Stage;

public class RegisterScreen extends Application {
    @Override
    public void start(Stage stage) throws Exception {
        Label usernameLabel = new Label("Username: ");
        Label passwordLabel = new Label("Password: ");

        TextField usernameField = new TextField();
        TextField passwordField = new TextField();

        VBox labelVbox = new VBox(10, usernameLabel, passwordLabel);
        VBox fieldVbox = new VBox(10, usernameField, passwordField);

        HBox registerHbox = new HBox(10, labelVbox, fieldVbox);

        Button registerButton = new Button("Register");

        VBox rootVbox = new VBox(10, registerHbox, registerButton);
        rootVbox.setFillWidth(false);
        rootVbox.setAlignment(Pos.CENTER);

        StackPane root = new StackPane(rootVbox);
        root.setAlignment(Pos.CENTER);

        stage.setTitle("Registration");
        stage.setScene(new Scene(root, 800, 600));
        stage.show();
    }
}
